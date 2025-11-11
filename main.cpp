#include <iostream>
#include <string>
#include <iomanip> // For setw, setfill, fixed, setprecision
#include "Show.h"
#include "Ticket.h"

/**
 * @brief Prints the details of a ticket and its show.
 * @param show The Show object (with private data).
 * @param ticket The Ticket object (with public data).
 */
void printTicketInfo(const Show& show, const Ticket& ticket) {
    std::cout << "================================\n";
    std::cout << "      *** ADMIT ONE ***\n";
    std::cout << "================================\n";

    // Use accessors (getters) for the Show object
    std::cout << "WHAT:   " << show.getTitle() << "\n";
    std::cout << "WHERE:  " << show.getVenue() << "\n";

    // Format the show time (e.g., 1930 -> 19:30)
    int hour = show.getShowTime() / 100;
    int minute = show.getShowTime() % 100;
    std::cout << "WHEN:   " << hour << ":"
              << std::setw(2) << std::setfill('0') << minute << "\n";
    std::cout << "--------------------------------\n";

    // Use direct member access for the Ticket object
    std::cout << "SECTION: " << ticket.section << "\n";
    std::cout << "ROW:     " << ticket.row << "\n";
    std::cout << "SEAT:    " << ticket.seat << "\n";
    std::cout << "--------------------------------\n";
    std::cout << "PRICE:  $"
              << std::fixed << std::setprecision(2) << ticket.price << "\n";
    std::cout << "================================\n";
}

int main() {
    // --- Create and set up Show instance ---
    Show myShow;
    myShow.setTitle("Hamlet");
    myShow.setVenue("Brenden Theaters Modesto");
    myShow.setShowTime(730); // 7:30 PM

    // --- Create and set up Ticket instance ---
    Ticket myTicket;
    myTicket.section = "Orchestra";
    myTicket.row = 7;
    myTicket.seat = 24;
    myTicket.price = 20.75;

    // --- Display information ---
    printTicketInfo(myShow, myTicket);

    return 0;
}

#ifndef FIRSTSTRUCT_TICKET_H
#define FIRSTSTRUCT_TICKET_H

#include <string>

/**
 * @struct Ticket
 * @brief A simple struct to hold data for a single theater ticket.
 *
 * This struct uses public members for direct access to ticket details.
 */
struct Ticket {
    std::string section; // e.g., "Orchestra", "Balcony"
    int row;             // e.g., 7
    int seat;            // e.g., 24
    double price;        // e.g., 20.75
};

#endif // FIRSTSTRUCT_TICKET_H

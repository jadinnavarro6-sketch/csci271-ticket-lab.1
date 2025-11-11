#ifndef FIRSTSTRUCT_SHOW_H
#define FIRSTSTRUCT_SHOW_H

#include <string>

/**
 * @brief Holds data for a show, enforcing data hiding.
 */
struct Show {
private:
    std::string title;
    std::string venue;
    int showTime; // e.g., 1930 for 7:30 PM

public:
    // --- Accessors (Getters) ---
    std::string getTitle() const;
    std::string getVenue() const;
    int getShowTime() const;

    // --- Mutators (Setters) ---
    void setTitle(std::string newTitle);
    void setVenue(std::string newVenue);
    void setShowTime(int newShowTime);
};

#endif // FIRSTSTRUCT_SHOW_H

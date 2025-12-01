#include "parser.h"
#include "exporter.h"
#include <iostream>

int main() {
    OsuDbParser parser;
    std::string dbPath = "osu!.db";
    
    std::cout << "Attempting to load " << dbPath << "..." << std::endl;

    if (parser.Load(dbPath)) {
        std::cout << "Successfully loaded osu!.db" << std::endl;
        
        // Export to CSV
        OsuDbExporter::SaveToCsv(parser.GetDbInfo(), "beatmaps.csv");

    } else {
        std::cerr << "Failed to load osu!.db" << std::endl;
        return 1;
    }

    return 0;
}
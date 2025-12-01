#pragma once
#include "structures.h"
#include <string>

class OsuDbExporter {
public:
    static void SaveToCsv(const OsuDbInfo& dbInfo, const std::string& path);
};

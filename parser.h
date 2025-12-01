#pragma once
#include <string>
#include <vector>
#include <set>
#include "structures.h"

class BinaryReader;

class OsuDbParser {
public:
    OsuDbParser();
    ~OsuDbParser();

    bool Load(const std::string& path);


    const OsuDbInfo& GetDbInfo() const { return dbInfo; }
    const std::vector<BeatmapEntry>& GetBeatmaps() const { return dbInfo.beatmaps; }
    const std::set<int>& GetBeatmapIds() const { return existingBeatmapIds; }
    const std::set<int>& GetSetIds() const { return existingSetIds; }

private:
    OsuDbInfo dbInfo;
    std::set<int> existingBeatmapIds;
    std::set<int> existingSetIds;
    
    void FindNextBeatmap(BinaryReader& reader);
    BeatmapEntry ParseBeatmap(BinaryReader& reader);
};

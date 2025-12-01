#pragma once
#include <string>
#include <vector>

struct TimingPoint {
    double bpm;
    double offset;
    bool inherited;
};

struct BeatmapEntry {
    std::string artistName;
    std::string artistNameUnicode;
    std::string songTitle;
    std::string songTitleUnicode;
    std::string creatorName;
    std::string difficulty;
    std::string audioFileName;
    std::string md5Hash;
    std::string osuFileName;
    unsigned char rankedStatus;
    unsigned short hitCircleCount;
    unsigned short sliderCount;
    unsigned short spinnerCount;
    long long lastModificationTime;
    float approachRate;
    float circleSize;
    float hpDrain;
    float overallDifficulty;
    double sliderVelocity;
    
    std::vector<std::pair<int, double>> starRatingStd;
    std::vector<std::pair<int, double>> starRatingTaiko;
    std::vector<std::pair<int, double>> starRatingCTB;
    std::vector<std::pair<int, double>> starRatingMania;

    int drainTime;
    int totalTime;
    int audioPreviewTime;
    std::vector<TimingPoint> timingPoints;
    int difficultyId;
    int beatmapId;
    int threadId;
    unsigned char standardGrade;
    unsigned char taikoGrade;
    unsigned char ctbGrade;
    unsigned char maniaGrade;
    unsigned short localOffset;
    float stackLeniency;
    unsigned char gameplayMode;
    std::string songSource;
    std::string songTags;
    unsigned short onlineOffset;
    std::string font;
    bool isUnplayed;
    long long lastPlayed;
    bool isOsz2;
    std::string folderName;
    long long lastCheckedAgainstOsuRepo;
    bool ignoreBeatmapSound;
    bool ignoreBeatmapSkin;
    bool disableStoryboard;
    bool disableVideo;
    bool visualOverride;
    int lastModificationTime2; // Unknown int?
    unsigned char maniaScrollSpeed;
};

struct OsuDbInfo {
    int version;
    int folderCount;
    bool accountUnlocked;
    long long accountUnlockDate;
    std::string playerName;
    int beatmapCount;
    std::vector<BeatmapEntry> beatmaps;
};

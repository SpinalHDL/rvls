#pragma once
#include <string>
#include "type.h"

struct RvlsCpuConfig {
    std::string isa = "rv32i";
    std::string priv = "M";
    u32 physWidth = 32;
    u32 pmpNum = 0;
    u32 pmpGranularity = 4;
    u32 triggerCount = 0;
    u32 asidWidth = 0;
    u32 vmidWidth = 0;
};

class RvlsConfig{
public:
    std::string asciiTraceFile = "";
    bool spikeDebug = false;
    bool spikeLogCommit = false;
};

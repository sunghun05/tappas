/**
* Copyright (c) 2021-2022 Hailo Technologies Ltd. All rights reserved.
* Distributed under the LGPL license (https://www.gnu.org/licenses/old-licenses/lgpl-2.1.txt)
**/
#pragma once
#include <map>
#include <cstdint>

namespace common
{
    static std::map<uint16_t, std::string> wstb_labels = {
        {0, "Digital"},
        {1, "Real"},
        {2, "Paper"}
    };
}
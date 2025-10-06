#ifndef HELPERS_H
#define HELPERS_H

#include <algorithm>
#include <string>

namespace util {

// From https://github.com/tgalaj/strutil.
inline void trim_right(std::string &str) {
    str.erase(                                 //
        std::find_if(str.rbegin(), str.rend(), //
                     [](int ch) { return !std::isspace(ch); })
            .base(),
        str.end());
}

} // namespace util

#endif

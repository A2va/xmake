/*!A cross-platform build utility based on Lua
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *     http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 * Copyright (C) 2015-present, Xmake Open Source Community.
 *
 * @author      ruki
 * @file        prefix.h
 *
 */
#ifndef XM_WINOS_PREFIX_H
#define XM_WINOS_PREFIX_H

/* //////////////////////////////////////////////////////////////////////////////////////
 * includes
 */
#include "../prefix.h"

#ifdef __COSMOPOLITAN__
    // windowsesque.h uses GNU typeof, but xmake builds as strict C99
    #define typeof __typeof
    #include <windowsesque.h>
    #include <libc/nt/signals.h>
    #include <libc/nt/signals.h>
    // #include <libc/nt/struct/sid.h>
    #undef typeof

    #define RegOpenKeyExW RegOpenKeyEx
    #define RegQueryInfoKeyW RegQueryInfoKey
    #define RegEnumKeyExW RegEnumKeyEx
    #define RegEnumValueW RegEnumValue

    // For now go the hacky way
    // wchar is 32 bits on linux but 16 bits on windows
    // I just hopes this doesn't leak outside of this dir
    #define tb_wchar_t char16_t



    // In the cosmopolitan windowsesque header HKEY is defined as int64_t and not a pointer
    // #undef HKEY
    // #define HKEY int64_t*
#elif defined(TB_CONFIG_OS_WINDOWS)
    #include <windows.h>
    #include <windows.h>
    #include <wintrust.h>
    #include <softpub.h>
    #include <wincrypt.h>
#endif

#endif

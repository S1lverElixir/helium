// Copyright 2026 The Helium Authors
// You can use, redistribute, and/or modify this source code under
// the terms of the GPL-3.0 license that can be found in the LICENSE file.

#ifndef CHROME_UTILITY_IMPORTER_SOURCE_DECRYPTOR_H_
#define CHROME_UTILITY_IMPORTER_SOURCE_DECRYPTOR_H_

#include <optional>
#include <string>
#include <string_view>
#include <vector>

#include "components/user_data_importer/common/importer_data_types.h"

// Decrypts |encrypted|, which another Chromium-based browser encrypted with
// OSCrypt, using the key whose prefix it starts with. Returns nullopt if no
// key matches or the value doesn't decrypt.
std::optional<std::string> DecryptSourceValue(
    std::string_view encrypted,
    const std::vector<user_data_importer::SourceEncryptionKey>& keys);

#endif  // CHROME_UTILITY_IMPORTER_SOURCE_DECRYPTOR_H_

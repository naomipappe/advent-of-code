#pragma once
#include <cstdint>
#include <functional>
#include <span>
#include <sys/types.h>

using u32_pair = std::pair<uint32_t, uint32_t>;

uint32_t first3(const std::span<uint32_t> vals, std::function<bool(const u32_pair&, const u32_pair&)> comp);

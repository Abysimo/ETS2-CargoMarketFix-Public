#pragma once
#include <cstdint>
#include <array>
#include <string_view>

namespace cmf::fix_builds {
enum class Cap4WriteStrategy { aligned_atomic16, quiesced_copy2 };
enum class SpreadBridgeStrategy { legacy_v157_v159, v160_rcx_rbp, v161_empty_rcx_rbp };
struct SpreadSignature {
    const std::uint8_t* bytes=nullptr; // Null means the established legacy signature only.
    std::size_t size=0,patch_offset=0;
    std::size_t call_offset=SIZE_MAX; // Optional exact descriptor rel32 substitution.
};
inline constexpr std::array<std::uint8_t,67> cap4_legacy_signature{
    0x48,0x83,0x7c,0x24,0x68,0x04,0xb9,0xff,0xff,0xff,0xff,0x48,0x89,0x75,0x40,
    0xc6,0x45,0x68,0x01,0x73,0x0a,0x48,0xc7,0x45,0x88,0x04,0,0,0,0xeb,0x24,
    0x48,0x83,0x7c,0x24,0x68,0x0a,0x76,0x0a,0x48,0xc7,0x45,0x88,0x0a,0,0,0,
    0xeb,0x12,0x48,0x8b,0x44,0x24,0x68,0x48,0x89,0x45,0x88,0x48,0x85,0xc0,
    0x0f,0x84,0x73,0x07,0,0};
inline constexpr std::array<std::uint8_t,70> cap4_159_signature{
    0x48,0x83,0x7c,0x24,0x68,0x04,0xb9,0xff,0xff,0xff,0xff,0x48,0x89,0x75,0x20,
    0xc6,0x45,0x48,0x01,0x73,0x0b,0x48,0xc7,0x44,0x24,0x70,0x04,0,0,0,0xeb,0x26,
    0x48,0x83,0x7c,0x24,0x68,0x0a,0x76,0x0b,0x48,0xc7,0x44,0x24,0x70,0x0a,0,0,0,
    0xeb,0x13,0x48,0x8b,0x44,0x24,0x68,0x48,0x89,0x44,0x24,0x70,0x48,0x85,0xc0,
    0x0f,0x84,0xa3,0x03,0,0};
inline constexpr std::array<std::uint8_t,70> cap4_160_signature{
    0x48,0x83,0x7c,0x24,0x68,0x04,0xb9,0xff,0xff,0xff,0xff,0x48,0x89,0x75,0x40,
    0xc6,0x45,0x68,0x01,0x73,0x0b,0x48,0xc7,0x44,0x24,0x70,0x04,0,0,0,0xeb,0x26,
    0x48,0x83,0x7c,0x24,0x68,0x0a,0x76,0x0b,0x48,0xc7,0x44,0x24,0x70,0x0a,0,0,0,
    0xeb,0x13,0x48,0x8b,0x44,0x24,0x68,0x48,0x89,0x44,0x24,0x70,0x48,0x85,0xc0,
    0x0f,0x84,0x8a,0x08,0,0};
inline constexpr std::array<std::uint8_t,57> spread_160_signature{
    0x44,0x3b,0xbd,0x9c,0x01,0,0,0x74,0x30,
    0x48,0x8b,0x45,0x28,0x48,0x8b,0x4d,0x30,0x48,0x8b,0xd8,
    0x48,0x8d,0x3c,0xc8,0x48,0x3b,0xc7,0x74,0x1c,
    0x0f,0x1f,0x84,0,0,0,0,0,
    0x48,0x8b,0x0b,0x48,0x8b,0xd5,0xe8,0xc5,0xc5,0x31,0,
    0x48,0x83,0xc3,0x08,0x48,0x3b,0xdf,0x75,0xec};
// Only the two behavior patches use this table. Historical observers remain
// gated to 1.57; recognizing a new fix build never enables old observer RVAs.
struct Descriptor {
    const char* version;
    const char* sha256;
    std::uint32_t cap4, generator_begin, generator_end;
    std::uint32_t spread, sweep_begin, sweep_end, sweep_call_displacement;
    std::uint32_t bulk_call, premutation;
    const std::uint8_t* cap4_signature=cap4_legacy_signature.data();
    std::size_t cap4_signature_size=cap4_legacy_signature.size();
    std::uint16_t cap4_original=0x0a73;
    Cap4WriteStrategy cap4_write_strategy=Cap4WriteStrategy::aligned_atomic16;
    SpreadBridgeStrategy spread_strategy=SpreadBridgeStrategy::legacy_v157_v159;
    SpreadSignature spread_signature{};
};
inline constexpr auto cap4_161_signature=[] {
    auto s=cap4_160_signature; s[66]=0x94; return s;
}();
inline constexpr std::array<std::uint8_t,53> spread_161_signature{
    0x44,0x3b,0xbd,0x9c,0x01,0,0,0x74,0x2c,
    0x48,0x8b,0x45,0x28,0x48,0x8b,0x4d,0x30,0x48,0x8b,0xd8,
    0x48,0x8d,0x3c,0xc8,0x48,0x3b,0xc7,0x74,0x18,0x0f,0x1f,0x40,0,
    0x48,0x8b,0x0b,0x48,0x8b,0xd5,0xe8,0x55,0x28,0x33,0,
    0x48,0x83,0xc3,8,0x48,0x3b,0xdf,0x75,0xec};
inline constexpr auto spread_1611_signature=[] {
    auto s=spread_161_signature;
    s[40]=0x05; s[41]=0x2a;
    return s;
}();
inline constexpr Descriptor ets157{
    "1.57.2.7", "06C465048626DE0463B5FC7D4FE69DE917556AFB8CE99159DFB912F6D2806BF9",
    0x006CE618,0x006CE3F0,0x006CEE5B,
    0x003EC647,0x003EC330,0x003EC677,0x002E0075,0x003ED746,0x006CC708};
inline constexpr Descriptor ets158{
    "1.58.1.4", "25CD132FB72576242C298E5EC5B6D940F2E38EBB183928AC1F16D075256BC644",
    0x006F4CE8,0x006F4AC0,0x006F563C,
    0x00407627,0x00407310,0x00407657,0x002EB765,0x004086BB,0x006F2DD8};
inline constexpr Descriptor ets159{
    "1.59.1.3", "E6FE1A58DF9D0BFFF21DCCC12B4F581DC0D3E3B5885DBF62ED05028DE794D35C",
    0x00711B54,0x00711950,0x00712374,
    0x00417BB7,0x004178A0,0x00417BE7,0x002F8255,0x00418D0B,0x0070FE58,
    cap4_159_signature.data(),cap4_159_signature.size(),0x0b73};
inline constexpr Descriptor ets160{
    "1.60.1.7", "B7DFFE6B27402C7DB6DFD52CF982CD5BF292584138B35E3EB8EFB311814AB3F8",
    0x007A83DF,0x007A8180,0x007A8EBC,
    0x00489D58,0x00489970,0x00489E00,0x0031C5C5,0x0048AFF6,0x007A6368,
    cap4_160_signature.data(),cap4_160_signature.size(),0x0b73,
    Cap4WriteStrategy::quiesced_copy2,SpreadBridgeStrategy::v160_rcx_rbp,
    {spread_160_signature.data(),spread_160_signature.size(),29,44}};
inline constexpr Descriptor ets161{
    "1.61.1.0", "4DCB548CAAD924254A60AF7C3BD1DB69DCAF42F7ADF19B5BB5D77EBA2814AF21",
    0x007CF835,0x007CF5D0,0x007D031C,
    0x0049AF17,0x0049AB30,0x0049AFC0,0x00332855,0x0049C176,0x007CD7B8,
    cap4_161_signature.data(),cap4_161_signature.size(),0x0b73,
    Cap4WriteStrategy::quiesced_copy2,SpreadBridgeStrategy::v161_empty_rcx_rbp,
    {spread_161_signature.data(),spread_161_signature.size(),24,40}};
inline constexpr Descriptor ets1611{
    "1.61.1.1", "2014BFCC850A06108F4CA3C233A5BB6D31D7D83346C5D449F94C8E0675E5199A",
    0x007CF9E5,0x007CF780,0x007D04CC,
    0x0049AF17,0x0049AB30,0x0049AFC0,0x00332A05,0x0049C176,0x007CD968,
    cap4_161_signature.data(),cap4_161_signature.size(),0x0b73,
    Cap4WriteStrategy::quiesced_copy2,SpreadBridgeStrategy::v161_empty_rcx_rbp,
    {spread_1611_signature.data(),spread_1611_signature.size(),24,40}};
inline constexpr auto spread_1619_signature=[] {
    auto s=spread_161_signature;
    s[40]=0x15; s[41]=0x2d;
    return s;
}();
inline constexpr Descriptor ets1619{
    "1.61.1.9", "B70C2357CC56EB5834EE47FEA3C60B2F2D4591383FF2AC479CFD3CD254301B8C",
    0x007CFE05,0x007CFBA0,0x007D08EC,
    0x0049B027,0x0049AC40,0x0049B0D0,0x00332D15,0x0049C286,0x007CDD88,
    cap4_161_signature.data(),cap4_161_signature.size(),0x0b73,
    Cap4WriteStrategy::quiesced_copy2,SpreadBridgeStrategy::v161_empty_rcx_rbp,
    {spread_1619_signature.data(),spread_1619_signature.size(),24,40}};
// 1.62 moved the candidate count/budget stack slots; retain a separate exact signature.
inline constexpr std::array<std::uint8_t,70> cap4_162_signature{
    0x48,0x83,0x7c,0x24,0x70,0x04,0xb9,0xff,0xff,0xff,0xff,0x48,0x89,0x75,0x50,
    0xc6,0x45,0x78,0x01,0x73,0x0b,0x48,0xc7,0x44,0x24,0x78,0x04,0,0,0,0xeb,0x26,
    0x48,0x83,0x7c,0x24,0x70,0x0a,0x76,0x0b,0x48,0xc7,0x44,0x24,0x78,0x0a,0,0,0,
    0xeb,0x13,0x48,0x8b,0x44,0x24,0x70,0x48,0x89,0x44,0x24,0x78,0x48,0x85,0xc0,
    0x0f,0x84,0xa8,0x08,0,0};
inline constexpr auto spread_162_signature=[] {
    auto s=spread_161_signature;
    s[40]=0x05; s[41]=0x38; s[42]=0x31;
    return s;
}();
inline constexpr Descriptor ets162{
    "1.62.1.0", "A938CB388121F9B884A2E1B0F048C230A7BC19638EF6D641A70775F8C7FEA956",
    0x007BB878,0x007BB610,0x007BC373,
    0x004A5F57,0x004A5B70,0x004A6000,0x00313805,0x004A7116,0x007B97A8,
    cap4_162_signature.data(),cap4_162_signature.size(),0x0b73,
    Cap4WriteStrategy::quiesced_copy2,SpreadBridgeStrategy::v161_empty_rcx_rbp,
    {spread_162_signature.data(),spread_162_signature.size(),24,40}};
// 1.62.2.1 retains the decoded clamp bytes and sweep ABI at their exact new sites.
inline constexpr auto spread_1622_signature=[] {
    auto s=spread_162_signature;
    s[40]=0xb5; s[41]=0x3b;
    return s;
}();
inline constexpr Descriptor ets1622{
    "1.62.2.1", "8F17D3505C2E6C25A93F38A1119FFBBCCFBA6A3BE2EDDA3771E0186276AD9434",
    0x007BBC28,0x007BB9C0,0x007BC723,
    0x004A5F57,0x004A5B70,0x004A6000,0x00313BB5,0x004A7116,0x007B9B58,
    cap4_162_signature.data(),cap4_162_signature.size(),0x0b73,
    Cap4WriteStrategy::quiesced_copy2,SpreadBridgeStrategy::v161_empty_rcx_rbp,
    {spread_1622_signature.data(),spread_1622_signature.size(),24,40}};
inline constexpr auto spread_1623_signature=[] {
    auto s=spread_1622_signature;
    s[40]=0xc5;
    return s;
}();
inline constexpr Descriptor ets1623{
    "1.62.3.3", "055EC5343D53BD427DE54B06ECA74937F0D348DBB0C5D71862EDDDCF45E2DB66",
    0x007BBC78,0x007BBA10,0x007BC773,
    0x004A5F97,0x004A5BB0,0x004A6040,0x00313BC5,0x004A7156,0x007B9BA8,
    cap4_162_signature.data(),cap4_162_signature.size(),0x0b73,
    Cap4WriteStrategy::quiesced_copy2,SpreadBridgeStrategy::v161_empty_rcx_rbp,
    {spread_1623_signature.data(),spread_1623_signature.size(),24,40}};
inline constexpr auto spread_1624_signature=[] {
    auto s=spread_1623_signature;
    s[40]=0x55; s[41]=0x3e;
    return s;
}();
inline constexpr Descriptor ets1624{
    "1.62.4.2", "A94F930A4321EC4F1E984E4550B72667AF50E8AE0A0CB9057C22DFA69755C485",
    0x007BC118,0x007BBEB0,0x007BCC13,
    0x004A61A7,0x004A5DC0,0x004A6250,0x00313E55,0x004A7366,0x007BA048,
    cap4_162_signature.data(),cap4_162_signature.size(),0x0b73,
    Cap4WriteStrategy::quiesced_copy2,SpreadBridgeStrategy::v161_empty_rcx_rbp,
    {spread_1624_signature.data(),spread_1624_signature.size(),24,40}};
// Release profiles restrict BOTH hash recognition and descriptor ownership.
// The unscoped table remains available to private builds and maintenance tests.
#if defined(CMF_RELEASE_TARGET)
#if CMF_RELEASE_TARGET == 157
inline constexpr std::array supported{&ets157};
#elif CMF_RELEASE_TARGET == 158
inline constexpr std::array supported{&ets158};
#elif CMF_RELEASE_TARGET == 159
inline constexpr std::array supported{&ets159};
#elif CMF_RELEASE_TARGET == 160
inline constexpr std::array supported{&ets160};
#elif CMF_RELEASE_TARGET == 161
inline constexpr std::array supported{&ets161};
#elif CMF_RELEASE_TARGET == 162
inline constexpr std::array supported{&ets1611};
#elif CMF_RELEASE_TARGET == 163
inline constexpr std::array supported{&ets1619};
#elif CMF_RELEASE_TARGET == 164
inline constexpr std::array supported{&ets162};
#elif CMF_RELEASE_TARGET == 165
inline constexpr std::array supported{&ets1622};
#elif CMF_RELEASE_TARGET == 166
inline constexpr std::array supported{&ets1623};
#elif CMF_RELEASE_TARGET == 167
inline constexpr std::array supported{&ets1624};
#else
#error Unsupported CMF_RELEASE_TARGET
#endif
#else
inline constexpr std::array supported{&ets157,&ets158,&ets159,&ets160,&ets161,&ets1611,&ets1619,&ets162,&ets1622,&ets1623,&ets1624};
#endif
inline const Descriptor* identify(std::string_view hash) noexcept {
    for(const auto* d:supported)if(hash==d->sha256)return d;
    return nullptr;
}
inline bool known(const Descriptor* d) noexcept {
    for(const auto* supported_build:supported)if(d==supported_build)return true;
    return false;
}
}

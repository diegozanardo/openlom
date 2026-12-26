#ifndef LOM_GSOFF_H
#define LOM_GSOFF_H
#ifdef __LP64__
static inline long lom_gsoff(int o)
{
    switch (o) {
    case 0xa8: return 292;
    case 0xac: return 296;
    case 0xe8: return 392;
    case 0xec: return 400;
    case 0x520: return 2116;
    case 0x55c: return 2224;
    case 0x658: return 2560;
    case 0x65c: return 2564;
    case 0x660: return 2568;
    case 0x5dc: return 2416;
    case 0x68c: return 2656;
    case 0x6a4: return 2704;
    case 0x6a8: return 2712;
    case 0xc3c: return 4984;
    case 0xc68: return 5072;
    case 0xc80: return 5120;
    case 0xc84: return 5128;
    case 0x3b24: return 24328;
    case 0x4764: return 29300;
    case 0x4768: return 29304;
    case 0x476c: return 29308;
    case 0x4770: return 29312;
    case 0x4774: return 29316;
    case 0x4778: return 29320;
    case 0x477c: return 29324;
    case 0x4780: return 29328;
    case 0x4784: return 29332;
    case 0x478c: return 29340;
    case 0x4790: return 29344;
    case 0x4794: return 29348;
    case 0x4798: return 29352;
    case 0x479c: return 29356;
    case 0x47bc: return 29416;
    case 0x47e8: return 29504;
    case 0x47ec: return 29512;
    case 0x482c: return 29616;
    case 0x4834: return 29628;
    case 0x4848: return 29656;
    case 0x4898: return 29812;
    case 0x489c: return 29816;
    case 0x4dd8: return 31536;
    case 0x4fec: return 32116;
    case 0x4ff0: return 32120;
    case 0x4ff4: return 32124;
    case 0x4ff8: return 32128;
    case 0x5008: return 32144;
    case 0x501c: return 32168;
    case 0x5024: return 32176;
    case 0x5028: return 32180;
    case 0x5048: return 32220;
    case 0x5060: return 32244;
    case 0x228bc: return 166432;
    case 0x22944: return 166608;
    case 0x22a5c: return 167080;
    case 0x22c3c: return 167720;
    case 0x22db0: return 168096;
    case 0x230ac: return 168912;
    case 0x230c0: return 168932;
    case 0x230c4: return 168936;
    }
    __builtin_trap();
}
inline void lom_army_unlink(void *a) { __builtin_memset((char *)a + lom_gsoff(0x68c) - lom_gsoff(0x660), 0, sizeof(void *)); }
inline void lom_army_copy(void *d, const void *s, long n) { __builtin_memmove(d, s, (unsigned long)(n * lom_gsoff(0x5dc))); }
#endif
#endif

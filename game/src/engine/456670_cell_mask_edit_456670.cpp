#include "../../include/lom/unit.h"
#include "../../include/lom/lp64.h"
#include "../../include/lom/loccell.h"
#ifdef __LP64__
#define CELLP(o) (&LOM_LOCFL(*LOM_I2P(int *, LOM_P2I(this) + 100), (o) / 8))
#else
#define CELLP(o) ((uint *)((o) + 4 + *LOM_I2P(int *, LOM_P2I(this) + 100)))
#endif
#define CELLF(o) (*CELLP(o))
typedef unsigned int uint;
struct G3MX {
    void cell_mask_edit_456670(int param_1, int param_2, int param_3, int param_4);
};
void G3MX::cell_mask_edit_456670(int param_1, int param_2, int param_3, int param_4)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  
  if (param_4 == 0) {
    if (param_3 == 0) {
      iVar2 = (param_2 * *LOM_I2P(int *, LOM_P2I(this) + ( 196 )) + 1 + param_1) * 8;
      (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
           (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) & 0xff5c0fff;
      (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
           (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) | 0x1000;
      iVar2 = ((param_2 + 1) * *LOM_I2P(int *, LOM_P2I(this) + ( 196 )) + 1 + param_1) * 8;
      (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
           (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) & 0xff5c0fff;
      puVar1 = (&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))));
      *puVar1 = *puVar1 | 0x1000;
      iVar2 = (param_2 * *LOM_I2P(int *, LOM_P2I(this) + ( 196 )) + param_1) * 8;
      (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
           (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) & 0xff5c0fff;
      (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
           (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) | 0x10000;
      iVar2 = (param_2 * *LOM_I2P(int *, LOM_P2I(this) + ( 196 )) + -1 + param_1) * 8;
      (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
           (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) & 0xff5c0fff;
      puVar1 = (&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))));
      *puVar1 = *puVar1 | 0x10000;
      iVar2 = (param_2 * *LOM_I2P(int *, LOM_P2I(this) + ( 196 )) + 1 + param_1) * 8;
      (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
           (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) & 0xff5c0fff;
      puVar1 = (&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))));
      *puVar1 = *puVar1 | 0x10000;
      return;
    }
    if (param_3 == 4) {
      iVar2 = (param_2 * *LOM_I2P(int *, LOM_P2I(this) + ( 196 )) + -1 + param_1) * 8;
      (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
           (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) & 0xff5c0fff;
      (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
           (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) | 0x1000;
      iVar2 = ((param_2 + -1) * *LOM_I2P(int *, LOM_P2I(this) + ( 196 )) + -1 + param_1) * 8;
      (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
           (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) & 0xff5c0fff;
      puVar1 = (&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))));
      *puVar1 = *puVar1 | 0x1000;
      iVar2 = (param_2 * *LOM_I2P(int *, LOM_P2I(this) + ( 196 )) + param_1) * 8;
      (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
           (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) & 0xff5c0fff;
      (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
           (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) | 0x10000;
      iVar2 = (param_2 * *LOM_I2P(int *, LOM_P2I(this) + ( 196 )) + -1 + param_1) * 8;
      (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
           (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) & 0xff5c0fff;
      puVar1 = (&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))));
      *puVar1 = *puVar1 | 0x10000;
      iVar2 = (param_2 * *LOM_I2P(int *, LOM_P2I(this) + ( 196 )) + 1 + param_1) * 8;
      (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
           (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) & 0xff5c0fff;
      puVar1 = (&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))));
      *puVar1 = *puVar1 | 0x10000;
      return;
    }
    if (param_3 == 2) {
      iVar2 = param_2 + -1;
      iVar3 = (iVar2 * *LOM_I2P(int *, LOM_P2I(this) + ( 196 )) + param_1) * 8;
      (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar3) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
           (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar3) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) & 0xff5c0fff;
      puVar1 = (&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar3) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))));
      *puVar1 = *puVar1 | 0x1000;
      iVar3 = (iVar2 * *LOM_I2P(int *, LOM_P2I(this) + ( 196 )) + -1 + param_1) * 8;
      (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar3) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
           (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar3) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) & 0xff5c0fff;
      (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar3) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
           (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar3) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) | 0x1000;
      iVar3 = (param_2 * *LOM_I2P(int *, LOM_P2I(this) + ( 196 )) + param_1) * 8;
      (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar3) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
           (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar3) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) & 0xff5c0fff;
      puVar1 = (&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar3) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))));
      *puVar1 = *puVar1 | 0x8000;
      iVar2 = (iVar2 * *LOM_I2P(int *, LOM_P2I(this) + ( 196 )) + param_1) * 8;
      (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
           (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) & 0xff5c0fff;
      (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
           (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) | 0x8000;
    }
    else {
      iVar2 = ((param_2 + 1) * *LOM_I2P(int *, LOM_P2I(this) + ( 196 )) + param_1) * 8;
      (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
           (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) & 0xff5c0fff;
      puVar1 = (&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))));
      *puVar1 = *puVar1 | 0x1000;
      iVar2 = ((param_2 + 1) * *LOM_I2P(int *, LOM_P2I(this) + ( 196 )) + 1 + param_1) * 8;
      (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
           (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) & 0xff5c0fff;
      (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
           (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) | 0x1000;
      iVar2 = (param_2 * *LOM_I2P(int *, LOM_P2I(this) + ( 196 )) + param_1) * 8;
      (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
           (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) & 0xff5c0fff;
      puVar1 = (&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))));
      *puVar1 = *puVar1 | 0x8000;
      iVar2 = ((param_2 + -1) * *LOM_I2P(int *, LOM_P2I(this) + ( 196 )) + param_1) * 8;
      (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
           (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) & 0xff5c0fff;
      (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
           (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) | 0x8000;
    }
    iVar2 = ((param_2 + 1) * *LOM_I2P(int *, LOM_P2I(this) + ( 196 )) + param_1) * 8;
    (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
         (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) & 0xff5c0fff;
    puVar1 = (&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))));
    *puVar1 = *puVar1 | 0x8000;
    return;
  }
  if (param_3 == 0) {
    iVar2 = (param_2 * *LOM_I2P(int *, LOM_P2I(this) + ( 196 )) + param_1) * 8;
    (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
         (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) & 0xfffe7fff;
    puVar1 = (&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))));
    *puVar1 = *puVar1 | 0x1000;
    iVar2 = (param_2 * *LOM_I2P(int *, LOM_P2I(this) + ( 196 )) + -1 + param_1) * 8;
    (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
         (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) & 0xfffe7fff;
    puVar1 = (&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))));
    *puVar1 = *puVar1 | 0x1000;
    iVar2 = (param_2 * *LOM_I2P(int *, LOM_P2I(this) + ( 196 )) + 1 + param_1) * 8;
    (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
         (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) & 0xfffe7fff;
    puVar1 = (&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))));
    *puVar1 = *puVar1 | 0x1000;
    iVar2 = (param_2 * *LOM_I2P(int *, LOM_P2I(this) + ( 196 )) + 1 + param_1) * 8;
    (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
         (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) & 0xff5c0fff;
    puVar1 = (&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))));
    *puVar1 = *puVar1 | 0x4000;
    iVar2 = ((param_2 + 1) * *LOM_I2P(int *, LOM_P2I(this) + ( 196 )) + 1 + param_1) * 8;
    (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
         (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) & 0xff5c0fff;
    puVar1 = (&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))));
    *puVar1 = *puVar1 | 0x4000;
    return;
  }
  if (param_3 == 4) {
    iVar2 = (param_2 * *LOM_I2P(int *, LOM_P2I(this) + ( 196 )) + param_1) * 8;
    (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
         (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) & 0xfffe7fff;
    puVar1 = (&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))));
    *puVar1 = *puVar1 | 0x1000;
    iVar2 = (param_2 * *LOM_I2P(int *, LOM_P2I(this) + ( 196 )) + -1 + param_1) * 8;
    (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
         (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) & 0xfffe7fff;
    puVar1 = (&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))));
    *puVar1 = *puVar1 | 0x1000;
    iVar2 = (param_2 * *LOM_I2P(int *, LOM_P2I(this) + ( 196 )) + 1 + param_1) * 8;
    (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
         (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) & 0xfffe7fff;
    puVar1 = (&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))));
    *puVar1 = *puVar1 | 0x1000;
    iVar2 = (param_2 * *LOM_I2P(int *, LOM_P2I(this) + ( 196 )) + -1 + param_1) * 8;
    (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
         (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) & 0xff5c0fff;
    puVar1 = (&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))));
    *puVar1 = *puVar1 | 0x4000;
    iVar2 = ((param_2 + -1) * *LOM_I2P(int *, LOM_P2I(this) + ( 196 )) + -1 + param_1) * 8;
    (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
         (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) & 0xff5c0fff;
    puVar1 = (&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))));
    *puVar1 = *puVar1 | 0x4000;
    return;
  }
  if (param_3 == 2) {
    iVar2 = (param_2 * *LOM_I2P(int *, LOM_P2I(this) + ( 196 )) + param_1) * 8;
    (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
         (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) & 0xfffe7fff;
    (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
         (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) | 0x1000;
    iVar2 = param_2 + -1;
    iVar3 = (iVar2 * *LOM_I2P(int *, LOM_P2I(this) + ( 196 )) + param_1) * 8;
    (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar3) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
         (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar3) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) & 0xfffe7fff;
    puVar1 = (&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar3) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))));
    *puVar1 = *puVar1 | 0x1000;
    iVar3 = ((param_2 + 1) * *LOM_I2P(int *, LOM_P2I(this) + ( 196 )) + param_1) * 8;
    (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar3) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
         (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar3) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) & 0xfffe7fff;
    (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar3) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
         (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar3) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) | 0x1000;
    iVar3 = (iVar2 * *LOM_I2P(int *, LOM_P2I(this) + ( 196 )) + param_1) * 8;
    (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar3) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
         (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar3) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) & 0xff5c0fff;
    puVar1 = (&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar3) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))));
    *puVar1 = *puVar1 | 0x2000;
    iVar2 = (iVar2 * *LOM_I2P(int *, LOM_P2I(this) + ( 196 )) + -1 + param_1) * 8;
    (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
         (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) & 0xff5c0fff;
    puVar1 = (&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))));
    *puVar1 = *puVar1 | 0x2000;
    return;
  }
  iVar2 = (param_2 * *LOM_I2P(int *, LOM_P2I(this) + ( 196 )) + param_1) * 8;
  (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
       (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) & 0xfffe7fff;
  puVar1 = (&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))));
  *puVar1 = *puVar1 | 0x1000;
  iVar2 = ((param_2 + -1) * *LOM_I2P(int *, LOM_P2I(this) + ( 196 )) + param_1) * 8;
  (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
       (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) & 0xfffe7fff;
  puVar1 = (&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))));
  *puVar1 = *puVar1 | 0x1000;
  iVar2 = param_2 + 1;
  iVar3 = (iVar2 * *LOM_I2P(int *, LOM_P2I(this) + ( 196 )) + param_1) * 8;
  (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar3) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
       (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar3) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) & 0xfffe7fff;
  puVar1 = (&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar3) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))));
  *puVar1 = *puVar1 | 0x1000;
  iVar3 = (iVar2 * *LOM_I2P(int *, LOM_P2I(this) + ( 196 )) + param_1) * 8;
  (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar3) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
       (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar3) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) & 0xff5c0fff;
  puVar1 = (&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar3) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))));
  *puVar1 = *puVar1 | 0x2000;
  iVar2 = (iVar2 * *LOM_I2P(int *, LOM_P2I(this) + ( 196 )) + 1 + param_1) * 8;
  (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) =
       (*(&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))))) & 0xff5c0fff;
  puVar1 = (&(*(unsigned *)(((char *)(void *)((lom_iptr)(lom_cld(8, &(*lom_i2p<int *>(lom_p2i(this) + (184))))) | 0) + (long)((iVar2) / 8) * (long)sizeof(LomLocCell)) + sizeof(void *))));
  *puVar1 = *puVar1 | 0x2000;
  return;
}




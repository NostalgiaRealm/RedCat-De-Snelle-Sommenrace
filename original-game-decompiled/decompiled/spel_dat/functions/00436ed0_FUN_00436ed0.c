
/* ==== FUN_00436ed0 @ 00436ed0 ==== 
 * signature: undefined4 __cdecl FUN_00436ed0(undefined4 param_1, float param_2, float param_3)
 * body: 00436ed0-00437056
 */

undefined4 __cdecl FUN_00436ed0(undefined4 param_1,float param_2,float param_3)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  int iStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  if (param_2 == 0.0) {
    FUN_00483730((byte *)s__object_flyup_check_collision__m_004b47c4);
  }
  iVar2 = FUN_004373d0((int)param_2,&iStack_c);
  if (iVar2 != 0) {
    iVar2 = DAT_00509728 + 0x90 + iStack_c * 0xc4;
    fStack_8 = *(float *)(DAT_00509728 + 0x90 + iStack_c * 0xc4);
    uStack_4 = *(undefined4 *)(iVar2 + 4);
    fVar1 = *(float *)(iVar2 + 8);
    uVar3 = FUN_0048fc95();
    iVar2 = DAT_00509728;
    lVar6 = __ftol();
    uVar3 = (int)lVar6 + (0x7d - (int)uVar3 % 0xfa);
    if (DAT_004c2d18 < (int)uVar3) {
      uVar3 = uVar3 - DAT_004c2d18;
    }
    iVar5 = (DAT_004c2d20 & uVar3) * 4;
    iVar4 = (int)param_2 * 0xc4;
    *(float *)(iVar4 + 0x90 + iVar2) =
         *(float *)(iVar5 + DAT_00530580) * fStack_8 -
         *(float *)(iVar5 + DAT_00530538) * fVar1 * 1.5;
    iVar2 = (DAT_004c2d20 & uVar3) * 4;
    *(float *)(iVar4 + 0x98 + DAT_00509728) =
         *(float *)(iVar2 + DAT_00530580) * fVar1 * 1.5 +
         *(float *)(iVar2 + DAT_00530538) * fStack_8;
    *(float *)(iVar4 + 0x94 + DAT_00509728) = (fVar1 + fStack_8) / param_3;
    *(undefined4 *)(iVar4 + 0x38 + DAT_00509728) = 0x3f800000;
    *(undefined4 *)(iVar4 + 0x14 + DAT_00509728) = 1;
    return 1;
  }
  return 0;
}



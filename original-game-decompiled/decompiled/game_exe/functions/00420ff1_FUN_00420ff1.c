
/* ==== FUN_00420ff1 @ 00420ff1 ==== 
 * signature: int __stdcall FUN_00420ff1(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, uint param_10)
 * body: 00420ff1-00420fff
 */

int FUN_00420ff1(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9,uint param_10)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_004d586c == 0) {
    return -1;
  }
  if (DAT_004a6700 == 0) {
    FUN_004611f0(s__s___d__Object_lights_not_initte_00488ee8);
  }
  iVar4 = FUN_00420d10();
  if (iVar4 == -1) {
    return -1;
  }
  iVar2 = (&DAT_004a65cc)[iVar4 * 4];
  iVar3 = iVar2 * 0xa9;
  *(undefined4 *)(DAT_005054c0 + 4 + iVar3) = param_2;
  *(undefined4 *)(DAT_005054c0 + 8 + iVar3) = param_3;
  puVar1 = (undefined4 *)(DAT_005054c0 + 0x74 + iVar3);
  *puVar1 = param_7;
  puVar1[1] = param_8;
  puVar1[2] = param_9;
  puVar1 = (undefined4 *)(DAT_005054c0 + 0x50 + iVar3);
  *puVar1 = param_4;
  puVar1[1] = param_5;
  puVar1[2] = param_6;
  puVar1 = (undefined4 *)(DAT_005054c0 + 0x5c + iVar3);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1 = (undefined4 *)(DAT_005054c0 + 0x68 + iVar3);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  *(undefined1 *)(DAT_005054c0 + 0x90 + iVar3) = 1;
  FUN_0044dab4(DAT_005054c0 + iVar3);
  FUN_00420e20(iVar2,param_10);
  *(undefined4 *)(&DAT_004a65c8 + iVar4 * 0x10) = param_1;
  (&DAT_004a65c0)[iVar4 * 4] = 1;
  (&DAT_004a65c4)[iVar4 * 4] = 0;
  return iVar4;
}



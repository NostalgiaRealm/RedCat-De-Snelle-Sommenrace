
/* ==== FUN_00402030 @ 00402030 ==== 
 * signature: undefined4 __cdecl FUN_00402030(int param_1)
 * body: 00402030-0040210b
 */

undefined4 __cdecl FUN_00402030(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float local_4;
  
  if (DAT_004d5810 == 0) {
    local_4 = DAT_004a111c;
  }
  else {
    local_4 = DAT_004a1120;
  }
  iVar3 = param_1 * 0x6c;
  fVar4 = FUN_00442180(0x4de758);
  fVar1 = *(float *)(&DAT_004a0a3c + iVar3);
  *(float *)(&DAT_004a0a3c + iVar3) = (float)(fVar4 + (float10)fVar1);
  if ((float10)local_4 < fVar4 + (float10)fVar1) {
    *(undefined4 *)(&DAT_004a0a3c + iVar3) = 0;
    FUN_0040ffa0((&DAT_004a0a28)[param_1 * 0x1b],0);
    FUN_0041a660(*(int *)(&DAT_004a0a30 + iVar3));
    return 1;
  }
  iVar2 = FUN_00442c50(*(int *)((&DAT_004a0a28)[param_1 * 0x1b] * 0xb0 + 0x18 + DAT_004de6c8),
                       *(int *)(*(int *)(&DAT_004a0a30 + iVar3) * 0xb0 + 0x18 + DAT_004de6c8));
  if (DAT_004a1124 < iVar2) {
    FUN_0041a660(*(int *)(&DAT_004a0a30 + iVar3));
    return 1;
  }
  return 0;
}



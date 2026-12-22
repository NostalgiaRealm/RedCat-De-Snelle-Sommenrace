
/* ==== FUN_00402070 @ 00402070 ==== 
 * signature: undefined4 __cdecl FUN_00402070(int param_1)
 * body: 00402070-0040214b
 */

undefined4 __cdecl FUN_00402070(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float local_4;
  
  if (DAT_004dcf48 == 0) {
    local_4 = DAT_004a885c;
  }
  else {
    local_4 = DAT_004a8860;
  }
  iVar3 = param_1 * 0x6c;
  fVar4 = FUN_00445e10(0x4e60c0);
  fVar1 = *(float *)(&DAT_004a817c + iVar3);
  *(float *)(&DAT_004a817c + iVar3) = (float)(fVar4 + (float10)fVar1);
  if ((float10)local_4 < fVar4 + (float10)fVar1) {
    *(undefined4 *)(&DAT_004a817c + iVar3) = 0;
    FUN_004101e0((&DAT_004a8168)[param_1 * 0x1b],0);
    FUN_0041ab50(*(int *)(&DAT_004a8170 + iVar3));
    return 1;
  }
  iVar2 = FUN_004468f0(*(int *)((&DAT_004a8168)[param_1 * 0x1b] * 0xb0 + 0x18 + DAT_004e6030),
                       *(int *)(*(int *)(&DAT_004a8170 + iVar3) * 0xb0 + 0x18 + DAT_004e6030));
  if (DAT_004a8864 < iVar2) {
    FUN_0041ab50(*(int *)(&DAT_004a8170 + iVar3));
    return 1;
  }
  return 0;
}



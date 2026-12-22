
/* ==== FUN_0040cdc0 @ 0040cdc0 ==== 
 * signature: undefined __cdecl FUN_0040cdc0(float param_1)
 * body: 0040cdc0-0040cebc
 */

void __cdecl FUN_0040cdc0(float param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float local_18 [3];
  float local_c [3];
  
  iVar4 = (int)param_1 * 0x6c;
  iVar2 = FUN_0040ef00((&DAT_004a8168)[(int)param_1 * 0x1b]);
  if (iVar2 < 0) {
    FUN_00465b80(s_Could_not_initialize_the_world_m_00489c90);
  }
  iVar3 = FUN_0040f010(iVar2);
  uVar1 = *(undefined4 *)(&DAT_004a8188 + iVar4);
  iVar3 = FUN_0040c050((int)param_1,iVar2,5,iVar3,local_18,local_c);
  *(int *)(&DAT_004a8188 + iVar4) = iVar3;
  if (iVar3 < 0) {
    *(undefined4 *)(&DAT_004a8188 + iVar4) = uVar1;
  }
  else {
    FUN_00401220((int)param_1,local_18);
  }
  FUN_00414090(param_1);
  FUN_004143c0((int)param_1);
  FUN_00412c20((&DAT_004a8168)[(int)param_1 * 0x1b]);
  FUN_00412920((&DAT_004a8168)[(int)param_1 * 0x1b]);
  FUN_00412a40((&DAT_004a8168)[(int)param_1 * 0x1b]);
  *(undefined4 *)((&DAT_004a8168)[(int)param_1 * 0x1b] * 0xb0 + 0x84 + DAT_004e6030) = 0x418553f8;
  FUN_0040efc0(iVar2);
  return;
}



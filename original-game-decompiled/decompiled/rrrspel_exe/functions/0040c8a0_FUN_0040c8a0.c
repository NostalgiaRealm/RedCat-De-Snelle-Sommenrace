
/* ==== FUN_0040c8a0 @ 0040c8a0 ==== 
 * signature: undefined __cdecl FUN_0040c8a0(float param_1)
 * body: 0040c8a0-0040c972
 */

void __cdecl FUN_0040c8a0(float param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  float local_18 [3];
  float local_c [3];
  
  iVar4 = (int)param_1 * 0x6c;
  iVar2 = FUN_0040ef00(*(int *)(&DAT_004a8170 + iVar4));
  if (iVar2 < 0) {
    FUN_00465b80(s_Could_not_initialize_the_world_m_00489c20);
  }
  iVar3 = FUN_0040f010(iVar2);
  uVar1 = *(undefined4 *)(&DAT_004a8188 + iVar4);
  iVar3 = FUN_0040c050((int)param_1,iVar2,5,iVar3,local_18,local_c);
  *(int *)(&DAT_004a8188 + iVar4) = iVar3;
  if (iVar3 < 0) {
    *(undefined4 *)(&DAT_004a81a8 + iVar4) = 0;
    *(undefined4 *)(&DAT_004a81a4 + iVar4) = 0;
    *(undefined4 *)(&DAT_004a8188 + iVar4) = uVar1;
  }
  else {
    FUN_004012b0((int)param_1,local_c);
  }
  FUN_004013c0(param_1,local_18);
  fVar5 = FUN_00445e10(0x4e60c0);
  *(float *)(&DAT_004a817c + iVar4) = (float)(fVar5 + (float10)*(float *)(&DAT_004a817c + iVar4));
  FUN_0040efc0(iVar2);
  return;
}



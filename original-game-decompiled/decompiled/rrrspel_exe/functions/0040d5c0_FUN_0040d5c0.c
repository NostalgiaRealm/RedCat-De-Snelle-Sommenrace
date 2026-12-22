
/* ==== FUN_0040d5c0 @ 0040d5c0 ==== 
 * signature: undefined __cdecl FUN_0040d5c0(float param_1)
 * body: 0040d5c0-0040d69f
 */

void __cdecl FUN_0040d5c0(float param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float local_18 [3];
  float local_c [3];
  
  iVar5 = (int)param_1 * 0x6c;
  *(undefined4 *)(&DAT_004a81ac + iVar5) = 1;
  iVar2 = FUN_0040ef00((&DAT_004a8168)[(int)param_1 * 0x1b]);
  if (iVar2 < 0) {
    FUN_00465b80(s_Could_not_initialize_the_world_m_00489d70);
  }
  iVar3 = FUN_0040f010(iVar2);
  uVar1 = *(undefined4 *)(&DAT_004a8188 + iVar5);
  iVar4 = FUN_0040c050((int)param_1,iVar2,5,iVar3,local_c,local_18);
  *(int *)(&DAT_004a8188 + iVar5) = iVar4;
  if (iVar4 < 0) {
    *(undefined4 *)(&DAT_004a8188 + iVar5) = uVar1;
  }
  else {
    iVar3 = FUN_0040c610(iVar3,(float)(&DAT_004a8168)[(int)param_1 * 0x1b]);
    if (iVar3 == 0) {
      FUN_004012b0((int)param_1,local_18);
    }
    else {
      *(undefined4 *)(&DAT_004a81ac + iVar5) = 1;
    }
  }
  FUN_004013c0(param_1,local_c);
  FUN_0040efc0(iVar2);
  return;
}



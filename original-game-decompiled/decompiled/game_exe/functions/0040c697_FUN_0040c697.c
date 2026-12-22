
/* ==== FUN_0040c697 @ 0040c697 ==== 
 * signature: undefined __stdcall FUN_0040c697(float param_1)
 * body: 0040c697-0040c69f
 */

void FUN_0040c697(float param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float afStack_18 [3];
  float afStack_c [3];
  
  iVar5 = (int)param_1 * 0x6c;
  iVar2 = FUN_0040ed50((&DAT_004a0a28)[(int)param_1 * 0x1b]);
  if (iVar2 < 0) {
    FUN_004611f0(s_Could_not_initialize_the_world_m_00482b4c);
  }
  iVar3 = FUN_0040ee60(iVar2);
  *(undefined4 *)(&DAT_004a0a6c + iVar5) = 0;
  uVar1 = *(undefined4 *)(&DAT_004a0a48 + iVar5);
  iVar4 = FUN_0040bf50((int)param_1,iVar2,5,iVar3,afStack_c,afStack_18);
  *(int *)(&DAT_004a0a48 + iVar5) = iVar4;
  if (iVar4 < 0) {
    *(undefined4 *)(&DAT_004a0a48 + iVar5) = uVar1;
  }
  else {
    iVar5 = FUN_0040c500(iVar3,(float)(&DAT_004a0a28)[(int)param_1 * 0x1b]);
    if (iVar5 == 0) {
      FUN_004012b0((int)param_1,afStack_18);
    }
  }
  FUN_004013c0(param_1,afStack_c);
  FUN_0040ee10(iVar2);
  return;
}



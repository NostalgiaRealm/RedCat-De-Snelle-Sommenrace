
/* ==== FUN_00409911 @ 00409911 ==== 
 * signature: undefined __stdcall FUN_00409911(float * param_1)
 * body: 00409911-0040991f
 */

void FUN_00409911(float *param_1)

{
  int *piVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iStack00000008;
  float *pfVar5;
  float afStack_14 [3];
  undefined1 auStack_8 [8];
  
  pfVar2 = (float *)FUN_00411660(*(int *)((int)&DAT_004c9f70 + (int)param_1 * 0xe1));
  if ((int)pfVar2 < 0) {
    FUN_00483730((byte *)s_Could_not_initialize_the_world_m_004a6bbc);
  }
  pfVar5 = pfVar2;
  iStack00000008 = FUN_00411760((int)pfVar2);
  piVar1 = (int *)(&DAT_004c9f90 + (int)param_1 * 0xe1);
  *(undefined4 *)(&DAT_004c9fb4 + (int)param_1 * 0xe1) = 0;
  iVar4 = *piVar1;
  iVar3 = FUN_004092c0(param_1,(int)pfVar2,5,iStack00000008,auStack_8,afStack_14,pfVar5);
  *piVar1 = iVar3;
  if (iVar3 < 0) {
    *piVar1 = iVar4;
  }
  else {
    iVar4 = FUN_00409790(iStack00000008,*(int *)((int)&DAT_004c9f70 + (int)param_1 * 0xe1));
    if (iVar4 == 0) {
      FUN_004010c0((int)param_1,afStack_14);
    }
    else if (2 < (int)param_1) {
      *(undefined4 *)(&DAT_004c9fb4 + (int)param_1 * 0xe1) = 1;
      *(undefined4 *)(&DAT_004c9fac + (int)param_1 * 0xe1) = 0;
    }
  }
  FUN_004011d0(param_1,(int)auStack_8);
  FUN_00411710((int)pfVar2);
  return;
}



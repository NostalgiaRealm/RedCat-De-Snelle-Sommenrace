
/* ==== FUN_0040a6b0 @ 0040a6b0 ==== 
 * signature: undefined __cdecl FUN_0040a6b0(float * param_1, int * param_2)
 * body: 0040a6b0-0040a795
 */

void __cdecl FUN_0040a6b0(float *param_1,int *param_2)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  undefined4 *puStack_1c;
  float afStack_14 [3];
  undefined1 auStack_8 [8];
  
  *(undefined4 *)(&DAT_004c9fb4 + (int)param_1 * 0xe1) = 1;
  pfVar1 = (float *)FUN_00411660(*(int *)((int)&DAT_004c9f70 + (int)param_1 * 0xe1));
  if ((int)pfVar1 < 0) {
    FUN_00483730((byte *)s_Could_not_initialize_the_world_m_004a6d50);
  }
  pfVar5 = pfVar1;
  iVar2 = FUN_00411760((int)pfVar1);
  iVar4 = *(int *)(&DAT_004c9f90 + (int)param_1 * 0xe1);
  iVar3 = FUN_004092c0(param_1,(int)pfVar1,5,iVar2,auStack_8,afStack_14,pfVar5);
  *(int *)(&DAT_004c9f90 + (int)param_1 * 0xe1) = iVar3;
  if (iVar3 < 0) {
    *(int *)(&DAT_004c9f90 + (int)param_1 * 0xe1) = iVar4;
  }
  else {
    iVar4 = FUN_00409790(iVar2,*param_2);
    if (iVar4 == 0) {
      FUN_004010c0((int)param_1,afStack_14);
    }
    else {
      *puStack_1c = 1;
    }
  }
  FUN_004011d0(param_1,(int)auStack_8);
  FUN_00411710((int)pfVar1);
  return;
}



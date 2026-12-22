
/* ==== FUN_00409f00 @ 00409f00 ==== 
 * signature: undefined __cdecl FUN_00409f00(float param_1)
 * body: 00409f00-00409ffa
 */

void __cdecl FUN_00409f00(float param_1)

{
  int *piVar1;
  float *pfVar2;
  int iVar3;
  float *unaff_ESI;
  int iStack00000008;
  float *pfVar4;
  undefined1 auStack_14 [12];
  float afStack_8 [2];
  
  piVar1 = (int *)((int)&DAT_004c9f70 + (int)param_1 * 0xe1);
  pfVar2 = (float *)FUN_00411660(*(int *)((int)&DAT_004c9f70 + (int)param_1 * 0xe1));
  if ((int)pfVar2 < 0) {
    FUN_00483730((byte *)s_Could_not_initialize_the_world_m_004a6c70);
  }
  pfVar4 = pfVar2;
  iVar3 = FUN_00411760((int)pfVar2);
  iStack00000008 = *(int *)(&DAT_004c9f90 + (int)param_1 * 0xe1);
  iVar3 = FUN_004092c0(param_1,(int)pfVar2,5,iVar3,auStack_14,afStack_8,pfVar4);
  *(int *)(&DAT_004c9f90 + (int)param_1 * 0xe1) = iVar3;
  if (iVar3 < 0) {
    *(int *)(&DAT_004c9f90 + (int)param_1 * 0xe1) = iStack00000008;
    FUN_00413c00(param_1);
    FUN_00413f50(param_1);
  }
  else {
    FUN_00401030((int)param_1,(int)auStack_14,unaff_ESI);
    FUN_00413c00(param_1);
    FUN_00413f50(param_1);
  }
  FUN_00412a30(*piVar1);
  FUN_00412720(*piVar1);
  FUN_00412840(*piVar1);
  *(undefined4 *)(DAT_00509728 + 0x98 + *piVar1 * 0xc4) = 0x418553f8;
  FUN_00411710((int)pfVar2);
  return;
}



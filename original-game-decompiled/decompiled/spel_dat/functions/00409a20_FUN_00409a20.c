
/* ==== FUN_00409a20 @ 00409a20 ==== 
 * signature: undefined __cdecl FUN_00409a20(float * param_1)
 * body: 00409a20-00409af8
 */

void __cdecl FUN_00409a20(float *param_1)

{
  undefined4 uVar1;
  float *pfVar2;
  int iVar3;
  float10 fVar4;
  float *pfVar5;
  undefined1 auStack_14 [12];
  float afStack_8 [2];
  
  pfVar2 = (float *)FUN_00411660(*(int *)(&DAT_004c9f78 + (int)param_1 * 0xe1));
  if ((int)pfVar2 < 0) {
    FUN_00483730((byte *)s_Could_not_initialize_the_world_m_004a6c00);
  }
  pfVar5 = pfVar2;
  iVar3 = FUN_00411760((int)pfVar2);
  uVar1 = *(undefined4 *)(&DAT_004c9f90 + (int)param_1 * 0xe1);
  iVar3 = FUN_004092c0(param_1,(int)pfVar2,5,iVar3,auStack_14,afStack_8,pfVar5);
  *(int *)(&DAT_004c9f90 + (int)param_1 * 0xe1) = iVar3;
  if (iVar3 < 0) {
    *(undefined4 *)(&DAT_004c9fb0 + (int)param_1 * 0xe1) = 0;
    *(undefined4 *)(&DAT_004c9fac + (int)param_1 * 0xe1) = 0;
    *(undefined4 *)(&DAT_004c9f90 + (int)param_1 * 0xe1) = uVar1;
    FUN_004011d0(param_1,(int)auStack_14);
  }
  else {
    FUN_004010c0((int)param_1,afStack_8);
    FUN_004011d0(param_1,(int)auStack_14);
  }
  fVar4 = FUN_00464af0(0x509578);
  *(float *)(&DAT_004c9f84 + (int)param_1 * 0xe1) =
       (float)(fVar4 + (float10)*(float *)(&DAT_004c9f84 + (int)param_1 * 0xe1));
  FUN_00411710((int)pfVar2);
  return;
}



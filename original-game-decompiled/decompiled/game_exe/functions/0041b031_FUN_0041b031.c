
/* ==== FUN_0041b031 @ 0041b031 ==== 
 * signature: undefined4 __stdcall FUN_0041b031(void)
 * body: 0041b031-0041b03f
 */

undefined4 FUN_0041b031(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  
  if (((DAT_004d6658 != 0) &&
      (iVar4 = DAT_004de6c8 + DAT_004d5be8 * 0xb0, *(int *)(iVar4 + 0x1c) < *(int *)(iVar4 + 0x18)))
     && (DAT_004d6664 = DAT_004d6664 + 1, DAT_004d6664 == DAT_004d6660)) {
    DAT_004d6668 = DAT_004d6668 + 5;
    DAT_004d666c = DAT_004d666c + 2;
    DAT_004d6670 = DAT_004d6670 - 5;
    DAT_00505ac8 = (DAT_004d6668 * 0x100 | DAT_004d666c) << 8 | DAT_004d6670;
    if (DAT_00505ac4 != 0) {
      iVar4 = (**(code **)(*DAT_00505aa4 + 0x5c))(DAT_00505aa4,0x22,DAT_00505ac8);
      if (iVar4 != 0) {
        FUN_004599b0(iVar4);
        FUN_004611f0(s__s__d_____FOG__error_setting_ren_004867c4);
      }
      fVar3 = (float)((int)DAT_00505ac8 >> 0x10) * 0.003921569;
      fVar1 = (float)((int)DAT_00505ac8 >> 8 & 0xff) * 0.003921569;
      fVar2 = (float)(DAT_00505ac8 & 0xff) * 0.003921569;
      iVar4 = *(int *)(DAT_00505b18 + DAT_00498044 * 4);
      *(undefined4 *)(iVar4 + 0x58) = 1;
      *(float *)(iVar4 + 0x14) = fVar3;
      *(float *)(iVar4 + 0x18) = fVar1;
      *(float *)(iVar4 + 0x1c) = fVar2;
      if (*(int *)(iVar4 + 0x5c) == 1) {
        *(undefined4 *)(iVar4 + 0x58) = 0;
        (**(code **)(**(int **)(iVar4 + 0x54) + 0xc))(*(int **)(iVar4 + 0x54),iVar4);
      }
      *(float *)(iVar4 + 4) = fVar3;
      *(float *)(iVar4 + 8) = fVar1;
      *(float *)(iVar4 + 0xc) = fVar2;
      *(undefined4 *)(iVar4 + 0x58) = 1;
      if (*(int *)(iVar4 + 0x5c) == 1) {
        *(undefined4 *)(iVar4 + 0x58) = 0;
        (**(code **)(**(int **)(iVar4 + 0x54) + 0xc))(*(int **)(iVar4 + 0x54),iVar4);
      }
    }
    DAT_004d6664 = 0;
  }
  return 0;
}



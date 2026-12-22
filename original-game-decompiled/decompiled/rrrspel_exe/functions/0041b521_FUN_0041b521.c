
/* ==== FUN_0041b521 @ 0041b521 ==== 
 * signature: undefined4 __stdcall FUN_0041b521(void)
 * body: 0041b521-0041b52f
 */

undefined4 FUN_0041b521(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  
  if (((DAT_004ddd90 != 0) &&
      (iVar4 = DAT_004e6030 + DAT_004dd320 * 0xb0, *(int *)(iVar4 + 0x1c) < *(int *)(iVar4 + 0x18)))
     && (DAT_004ddd9c = DAT_004ddd9c + 1, DAT_004ddd9c == DAT_004ddd98)) {
    DAT_004ddda0 = DAT_004ddda0 + 5;
    DAT_004ddda4 = DAT_004ddda4 + 2;
    DAT_004ddda8 = DAT_004ddda8 - 5;
    DAT_0050d440 = (DAT_004ddda0 * 0x100 | DAT_004ddda4) << 8 | DAT_004ddda8;
    if (DAT_0050d43c != 0) {
      iVar4 = (**(code **)(*DAT_0050d41c + 0x5c))(DAT_0050d41c,0x22,DAT_0050d440);
      if (iVar4 != 0) {
        FUN_0045e410(iVar4);
        FUN_00465b80(s__s__d_____FOG__error_setting_ren_0048d894);
      }
      fVar3 = (float)((int)DAT_0050d440 >> 0x10) * 0.003921569;
      fVar1 = (float)((int)DAT_0050d440 >> 8 & 0xff) * 0.003921569;
      fVar2 = (float)(DAT_0050d440 & 0xff) * 0.003921569;
      iVar4 = *(int *)(DAT_0050d490 + DAT_0049f6fc * 4);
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
    DAT_004ddd9c = 0;
  }
  return 0;
}



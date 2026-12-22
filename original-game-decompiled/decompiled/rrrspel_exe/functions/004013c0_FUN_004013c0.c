
/* ==== FUN_004013c0 @ 004013c0 ==== 
 * signature: undefined __cdecl FUN_004013c0(float param_1, float * param_2)
 * body: 004013c0-004014a3
 */

void __cdecl FUN_004013c0(float param_1,float *param_2)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (&DAT_004a8168)[(int)param_1 * 0x1b];
  iVar3 = *(int *)(DAT_004e6030 + 8 + iVar2 * 0xb0);
  pfVar1 = (float *)(DAT_0050ce28 + iVar3 + 0x78 + iVar3 * 0xa8);
  if (*(float *)(DAT_0050ce28 + iVar3 + 0x78 + iVar3 * 0xa8) < 0.0) {
    *pfVar1 = *pfVar1 - -4096.0;
  }
  iVar3 = *(int *)(DAT_004e6030 + 8 + iVar2 * 0xb0);
  pfVar1 = (float *)(DAT_0050ce28 + iVar3 + 0x78 + iVar3 * 0xa8);
  if (4096.0 <= *(float *)(DAT_0050ce28 + iVar3 + 0x78 + iVar3 * 0xa8)) {
    *pfVar1 = *pfVar1 - 4096.0;
  }
  FUN_00414090(param_1);
  FUN_00401220((int)param_1,param_2);
  FUN_004143c0((int)param_1);
  FUN_00412920(iVar2);
  FUN_00412a40(iVar2);
  iVar3 = FUN_0040a690(iVar2);
  if (iVar3 == -1) {
    FUN_00412c20(iVar2);
  }
  return;
}



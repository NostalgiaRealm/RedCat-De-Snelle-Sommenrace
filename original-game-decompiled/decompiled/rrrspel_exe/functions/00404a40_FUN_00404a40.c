
/* ==== FUN_00404a40 @ 00404a40 ==== 
 * signature: undefined4 __cdecl FUN_00404a40(int param_1, int param_2)
 * body: 00404a40-00404b45
 */

undefined4 __cdecl FUN_00404a40(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  undefined4 local_24 [3];
  float local_18;
  undefined4 local_14;
  float local_10;
  
  iVar2 = *(int *)(param_2 * 0xb0 + 8 + DAT_004e6030);
  iVar1 = DAT_0050ce28 + iVar2 + 0x50 + iVar2 * 0xa8;
  local_18 = *(float *)(DAT_0050ce28 + iVar2 + 0x50 + iVar2 * 0xa8);
  local_14 = *(undefined4 *)(iVar1 + 4);
  local_10 = *(float *)(iVar1 + 8);
  pfVar3 = (float *)FUN_004541d0(local_24,(void *)(DAT_0050ce28 +
                                                   *(int *)(param_2 * 0xb0 + 8 + DAT_004e6030) *
                                                   0xa9 + 0x10));
  iVar1 = *(int *)(param_1 * 0xb0 + 8 + DAT_004e6030);
  if (0.0 <= (*(float *)(DAT_0050ce28 + iVar1 + iVar1 * 0xa8 + 0x58) - local_10) * pfVar3[2] +
             (*(float *)(DAT_0050ce28 + iVar1 + 0x50 + iVar1 * 0xa8) - local_18) * *pfVar3) {
    return 1;
  }
  return 0;
}



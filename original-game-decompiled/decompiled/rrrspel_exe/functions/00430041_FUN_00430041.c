
/* ==== FUN_00430041 @ 00430041 ==== 
 * signature: undefined __cdecl FUN_00430041(int param_1)
 * body: 00430041-0043008d
 */

void __cdecl FUN_00430041(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 * 0xb0 + DAT_004e6030;
  if (*(int *)(*(int *)(param_1 * 0xb0 + 0x20 + DAT_004e6030) * 0x50 + 4 + DAT_004e7d78) == 0x35) {
    *(float *)(iVar1 + 0x84) = *(float *)(iVar1 + 0x84) * 1.5;
  }
  return;
}



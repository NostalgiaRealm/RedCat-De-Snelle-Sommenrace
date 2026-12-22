
/* ==== FUN_00430260 @ 00430260 ==== 
 * signature: uint __stdcall FUN_00430260(void)
 * body: 00430260-004302e8
 */

uint FUN_00430260(void)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  piVar1 = DAT_004e747c;
  if (DAT_004e7480 < 1) {
    FUN_00465b80(s__trigger_find_start_position__un_00495ac4);
    return 0;
  }
  while ((*(int *)(DAT_004e7d30 + 0xec + *piVar1 * 0x984) != 0xe &&
         (*(int *)(DAT_004e7d30 + 0xf0 + *piVar1 * 0x984) != 0xe))) {
    uVar2 = uVar2 + 1;
    piVar1 = piVar1 + 1;
    if (DAT_004e7480 <= (int)uVar2) {
      FUN_00465b80(s__trigger_find_start_position__un_00495ac4);
      return 0;
    }
  }
  uVar2 = FUN_004468d0(uVar2);
  return uVar2;
}



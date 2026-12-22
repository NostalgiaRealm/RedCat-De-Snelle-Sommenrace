
/* ==== FUN_0042f930 @ 0042f930 ==== 
 * signature: uint __stdcall FUN_0042f930(void)
 * body: 0042f930-0042f9b2
 */

uint FUN_0042f930(void)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  piVar1 = DAT_004dfb14;
  if (DAT_004dfb18 < 1) {
    FUN_004611f0(s__trigger_find_start_position__un_0048e9dc);
    return 0;
  }
  while ((*(int *)(DAT_004e03c8 + 0xec + *piVar1 * 0x184) != 0xe &&
         (*(int *)(DAT_004e03c8 + 0xf0 + *piVar1 * 0x184) != 0xe))) {
    uVar2 = uVar2 + 1;
    piVar1 = piVar1 + 1;
    if (DAT_004dfb18 <= (int)uVar2) {
      FUN_004611f0(s__trigger_find_start_position__un_0048e9dc);
      return 0;
    }
  }
  uVar2 = FUN_00442c30(uVar2);
  return uVar2;
}



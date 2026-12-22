
/* ==== FUN_0040fec0 @ 0040fec0 ==== 
 * signature: int __stdcall FUN_0040fec0(void)
 * body: 0040fec0-0040fef8
 */

int FUN_0040fec0(void)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_004a1a9c == 0) {
    FUN_004611f0(s__s___d__Array_of_active_cops_not_00483580);
  }
  iVar1 = 0;
  piVar2 = &DAT_004a1a48;
  do {
    if (*piVar2 == -1) {
      return iVar1;
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + 1;
  } while ((int)piVar2 < 0x4a1a98);
  return -1;
}



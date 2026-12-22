
/* ==== FUN_00433d60 @ 00433d60 ==== 
 * signature: undefined __stdcall FUN_00433d60(void)
 * body: 00433d60-00433d9a
 */

void FUN_00433d60(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < DAT_004e5df8) {
    piVar2 = &DAT_004e1d00;
    do {
      if (*(code **)(&DAT_00497db0 + *piVar2 * 0x14) != (code *)0x0) {
        (**(code **)(&DAT_00497db0 + *piVar2 * 0x14))(iVar1);
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 0xd0;
    } while (iVar1 < DAT_004e5df8);
  }
  return;
}



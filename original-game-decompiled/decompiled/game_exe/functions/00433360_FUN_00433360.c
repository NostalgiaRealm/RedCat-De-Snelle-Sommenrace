
/* ==== FUN_00433360 @ 00433360 ==== 
 * signature: undefined __stdcall FUN_00433360(void)
 * body: 00433360-0043339a
 */

void FUN_00433360(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < DAT_004de4c0) {
    piVar2 = &DAT_004da3c8;
    do {
      if (*(code **)(&DAT_00490cc8 + *piVar2 * 0x14) != (code *)0x0) {
        (**(code **)(&DAT_00490cc8 + *piVar2 * 0x14))(iVar1);
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 0xd0;
    } while (iVar1 < DAT_004de4c0);
  }
  return;
}



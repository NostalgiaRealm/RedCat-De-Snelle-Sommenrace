
/* ==== FUN_00424390 @ 00424390 ==== 
 * signature: undefined4 __fastcall FUN_00424390(int param_1)
 * body: 00424390-004243e1
 */

undefined4 __fastcall FUN_00424390(int param_1)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0x11) = 1;
  do {
    iVar1 = FUN_0042bf40(0x1b);
    if (iVar1 != 0) {
      iVar1 = FUN_0042bf40(0x1b);
      while (iVar1 != 0) {
        FUN_0042c10d();
        iVar1 = FUN_0042bf40(0x1b);
      }
      if (*(code **)(param_1 + 0x24) != (code *)0x0) {
        (**(code **)(param_1 + 0x24))();
      }
    }
    FUN_0042c10d();
  } while (*(char *)(param_1 + 0x11) != '\0');
  return 2;
}



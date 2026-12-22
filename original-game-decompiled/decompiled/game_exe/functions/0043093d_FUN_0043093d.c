
/* ==== FUN_0043093d @ 0043093d ==== 
 * signature: undefined __stdcall FUN_0043093d(void)
 * body: 0043093d-0043098d
 */

void FUN_0043093d(void)

{
  int iVar1;
  
  iVar1 = FUN_004308f0();
  if (iVar1 != 0) {
    if (*(int *)((int)&DAT_004d4bfc + DAT_004d57d4 * 0x89) == 0) {
      FUN_004308c0();
    }
    else {
      FUN_00430840();
    }
    DAT_00488ab0 = 0x2c;
    DAT_004d6758 = 1;
  }
  return;
}



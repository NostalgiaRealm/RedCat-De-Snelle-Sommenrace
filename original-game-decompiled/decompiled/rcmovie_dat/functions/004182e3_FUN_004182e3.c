
/* ==== FUN_004182e3 @ 004182e3 ==== 
 * signature: undefined4 __stdcall FUN_004182e3(void)
 * body: 004182e3-00418302
 */

undefined4 FUN_004182e3(void)

{
  undefined4 uVar1;
  
  if (DAT_00435818 == -1) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(&DAT_00435820 + DAT_00435818 * 0x10);
  }
  return uVar1;
}



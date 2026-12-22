
/* ==== FUN_0043d973 @ 0043d973 ==== 
 * signature: undefined4 __stdcall FUN_0043d973(void)
 * body: 0043d973-0043d992
 */

undefined4 FUN_0043d973(void)

{
  undefined4 uVar1;
  
  if (DAT_00471f98 == -1) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(&DAT_00471fa0 + DAT_00471f98 * 0x10);
  }
  return uVar1;
}




/* ==== FUN_004255d0 @ 004255d0 ==== 
 * signature: undefined1 __stdcall FUN_004255d0(void)
 * body: 004255d0-00425611
 */

/* WARNING: Type propagation algorithm not settling */

undefined1 FUN_004255d0(void)

{
  undefined1 uVar1;
  int iVar2;
  uint local_8 [2];
  
  uVar1 = 0;
  local_8[0] = 0;
  local_8[1] = 4;
  iVar2 = InternetQueryOptionA(0,0x32,local_8,local_8 + 1);
  if ((iVar2 != 0) && ((local_8[0] & 0x10) != 0)) {
    uVar1 = 1;
  }
  return uVar1;
}




/* ==== FUN_00405840 @ 00405840 ==== 
 * signature: undefined4 __stdcall FUN_00405840(void)
 * body: 00405840-004058ad
 */

undefined4 FUN_00405840(void)

{
  int iVar1;
  int local_c;
  LONG local_8 [2];
  
  local_8[1] = 0;
  local_8[0] = 0;
  local_c = 0;
  FUN_004262e6((byte *)s_handle_outro_00463c8c);
  while( true ) {
    FUN_0042acf4(local_8 + 1,local_8,&local_c);
    FUN_0042c10d();
    iVar1 = FUN_0042bf40(0xd);
    if (iVar1 != 0) {
      return 3;
    }
    iVar1 = FUN_0042bf40(0x20);
    if (iVar1 != 0) break;
    if (local_c != 0) {
      return 3;
    }
  }
  return 3;
}



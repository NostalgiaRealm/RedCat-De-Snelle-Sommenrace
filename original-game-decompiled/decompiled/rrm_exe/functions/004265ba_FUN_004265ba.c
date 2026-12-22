
/* ==== FUN_004265ba @ 004265ba ==== 
 * signature: undefined4 __cdecl FUN_004265ba(byte * param_1)
 * body: 004265ba-004266a6
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 __cdecl FUN_004265ba(byte *param_1)

{
  int iVar1;
  CHAR local_1b0 [400];
  UINT local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_20 = 0x10010;
  local_1c = 0x10021;
  local_18 = 0x10045;
  local_14 = 0x10034;
  local_10 = 0x10013;
  local_c = 0x110011;
  local_8 = 0x90025;
  FUN_0044ef6b(local_1b0,param_1,(undefined4 *)&stack0x00000008);
  FUN_004262d0(0,1);
  FUN_004262e6((byte *)s___d___s_00468bb8);
  ShowWindow(DAT_0047789c,6);
  do {
    iVar1 = FUN_0042c10d();
  } while (iVar1 != 0);
  MessageBoxExA((HWND)0x0,local_1b0,&DAT_00468bc4,local_20,0);
  FUN_0042647e();
  FUN_0044ea56(0);
  return 0;
}



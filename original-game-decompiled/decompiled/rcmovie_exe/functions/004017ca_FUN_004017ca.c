
/* ==== FUN_004017ca @ 004017ca ==== 
 * signature: undefined4 __cdecl FUN_004017ca(byte * param_1)
 * body: 004017ca-004018b6
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 __cdecl FUN_004017ca(byte *param_1)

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
  FUN_0041f59a(local_1b0,param_1,(undefined4 *)&stack0x00000008);
  FUN_004014e0(0,1);
  FUN_004014f6((byte *)s___d___s_0042c558);
  ShowWindow(DAT_004383f4,6);
  do {
    iVar1 = FUN_0040a8cd();
  } while (iVar1 != 0);
  MessageBoxExA((HWND)0x0,local_1b0,&DAT_0042c564,local_20,0);
  FUN_0040168e();
  FUN_0041f618(0);
  return 0;
}



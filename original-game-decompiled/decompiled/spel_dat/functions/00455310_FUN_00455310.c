
/* ==== FUN_00455310 @ 00455310 ==== 
 * signature: undefined __cdecl FUN_00455310(int param_1)
 * body: 00455310-0045536f
 */

void __cdecl FUN_00455310(int param_1)

{
  int iVar1;
  
  if ((param_1 < 0) || (0x20 < param_1)) {
    FUN_00483730((byte *)s__s__d___tga_close__Illegal_handl_004bd804);
  }
  iVar1 = param_1 * 0xe;
  if (((&DAT_00509050)[iVar1] != '\0') && (*(LPVOID *)(&DAT_00509052 + iVar1) != (LPVOID)0x0)) {
    FUN_00491545(*(LPVOID *)(&DAT_00509052 + iVar1));
  }
  (&DAT_00509050)[iVar1] = 0;
  *(undefined4 *)(&DAT_00509052 + iVar1) = 0;
  return;
}



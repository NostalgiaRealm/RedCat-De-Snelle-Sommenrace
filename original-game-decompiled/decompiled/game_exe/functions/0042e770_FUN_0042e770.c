
/* ==== FUN_0042e770 @ 0042e770 ==== 
 * signature: undefined __cdecl FUN_0042e770(int param_1)
 * body: 0042e770-0042e852
 */

void __cdecl FUN_0042e770(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1 * 0xb0 + DAT_004de6c8;
  iVar2 = DAT_005054c0 + *(int *)(iVar1 + 8) * 0xa9;
  __ftol();
  FUN_0044c050(&DAT_004d5c98,*(int *)(iVar1 + 0x14),*(float *)(iVar2 + 0x50),
               *(float *)(iVar2 + 0x54),*(float *)(iVar2 + 0x58));
  return;
}



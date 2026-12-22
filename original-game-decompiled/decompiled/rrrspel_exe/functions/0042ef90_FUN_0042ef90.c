
/* ==== FUN_0042ef90 @ 0042ef90 ==== 
 * signature: undefined __cdecl FUN_0042ef90(int param_1)
 * body: 0042ef90-0042f072
 */

void __cdecl FUN_0042ef90(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1 * 0xb0 + DAT_004e6030;
  iVar2 = DAT_0050ce28 + *(int *)(iVar1 + 8) * 0xa9;
  __ftol();
  FUN_00450790(&DAT_004dd3d0,*(int *)(iVar1 + 0x14),*(float *)(iVar2 + 0x50),
               *(float *)(iVar2 + 0x54),*(float *)(iVar2 + 0x58));
  return;
}



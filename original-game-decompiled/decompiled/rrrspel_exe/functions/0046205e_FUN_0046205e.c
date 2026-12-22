
/* ==== FUN_0046205e @ 0046205e ==== 
 * signature: int __cdecl FUN_0046205e(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0046205e-004620b0
 */

int __cdecl FUN_0046205e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar1 = FUN_00459ae0(0x50d4f8);
  puVar2 = (undefined4 *)FUN_00453520(&DAT_0050d4f8,iVar1);
  *puVar2 = param_1;
  iVar3 = FUN_00453520(&DAT_0050d4f8,iVar1);
  *(undefined4 *)(iVar3 + 4) = param_2;
  iVar3 = FUN_00453520(&DAT_0050d4f8,iVar1);
  *(undefined4 *)(iVar3 + 8) = param_3;
  return iVar1;
}



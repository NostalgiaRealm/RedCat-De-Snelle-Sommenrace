
/* ==== FUN_0046200a @ 0046200a ==== 
 * signature: int __cdecl FUN_0046200a(undefined4 param_1, undefined4 param_2)
 * body: 0046200a-0046205d
 */

int __cdecl FUN_0046200a(undefined4 param_1,undefined4 param_2)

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
  *(undefined4 **)(iVar3 + 8) = &DAT_0050ce80;
  return iVar1;
}



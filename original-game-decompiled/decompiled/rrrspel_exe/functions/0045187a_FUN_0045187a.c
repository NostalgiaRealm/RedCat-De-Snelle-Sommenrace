
/* ==== FUN_0045187a @ 0045187a ==== 
 * signature: int __cdecl FUN_0045187a(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0045187a-00451929
 */

int __cdecl FUN_0045187a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar1 = FUN_0045167f();
  puVar2 = (undefined4 *)FUN_00453160(&DAT_0050ce28,iVar1);
  *puVar2 = 2;
  iVar3 = FUN_00453160(&DAT_0050ce28,iVar1);
  *(undefined4 *)(iVar3 + 4) = param_1;
  iVar3 = FUN_00453160(&DAT_0050ce28,iVar1);
  *(undefined4 *)(iVar3 + 8) = param_2;
  iVar3 = FUN_00453160(&DAT_0050ce28,iVar1);
  *(undefined4 *)(iVar3 + 0x9d) = param_3;
  iVar3 = FUN_00453160(&DAT_0050ce28,iVar1);
  *(undefined4 *)(iVar3 + 0x91) = 1;
  return iVar1;
}



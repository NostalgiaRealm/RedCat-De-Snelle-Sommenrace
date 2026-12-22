
/* ==== FUN_0045d68a @ 0045d68a ==== 
 * signature: int __cdecl FUN_0045d68a(undefined4 param_1, undefined4 param_2)
 * body: 0045d68a-0045d6dd
 */

int __cdecl FUN_0045d68a(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar1 = FUN_0045eb40(0x505b80);
  puVar2 = (undefined4 *)FUN_0044ed70(&DAT_00505b80,iVar1);
  *puVar2 = param_1;
  iVar3 = FUN_0044ed70(&DAT_00505b80,iVar1);
  *(undefined4 *)(iVar3 + 4) = param_2;
  iVar3 = FUN_0044ed70(&DAT_00505b80,iVar1);
  *(undefined4 **)(iVar3 + 8) = &DAT_00505518;
  return iVar1;
}



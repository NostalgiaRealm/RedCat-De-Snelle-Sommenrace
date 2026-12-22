
/* ==== FUN_0045d6de @ 0045d6de ==== 
 * signature: int __cdecl FUN_0045d6de(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0045d6de-0045d730
 */

int __cdecl FUN_0045d6de(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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
  *(undefined4 *)(iVar3 + 8) = param_3;
  return iVar1;
}



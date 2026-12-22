
/* ==== FUN_0045ff91 @ 0045ff91 ==== 
 * signature: int __cdecl FUN_0045ff91(undefined4 param_1, undefined4 param_2)
 * body: 0045ff91-0045ffda
 */

int __cdecl FUN_0045ff91(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_0045fb36();
  piVar2 = (int *)FUN_004658f0(&DAT_0050d490,iVar1);
  *(undefined4 *)(*piVar2 + 100) = param_1;
  puVar3 = (undefined4 *)FUN_004658f0(&DAT_0050d490,iVar1);
  *puVar3 = param_2;
  return iVar1;
}




/* ==== FUN_0045b5f1 @ 0045b5f1 ==== 
 * signature: int __cdecl FUN_0045b5f1(undefined4 param_1, undefined4 param_2)
 * body: 0045b5f1-0045b63a
 */

int __cdecl FUN_0045b5f1(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_0045b196();
  piVar2 = (int *)FUN_0045af80(&DAT_00505b18,iVar1);
  *(undefined4 *)(*piVar2 + 100) = param_1;
  puVar3 = (undefined4 *)FUN_0045af80(&DAT_00505b18,iVar1);
  *puVar3 = param_2;
  return iVar1;
}



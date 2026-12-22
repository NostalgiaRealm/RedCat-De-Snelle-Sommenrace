
/* ==== FUN_00460460 @ 00460460 ==== 
 * signature: int __cdecl FUN_00460460(undefined4 param_1, undefined4 param_2)
 * body: 00460460-004604a8
 */

int __cdecl FUN_00460460(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_004604a9();
  puVar2 = (undefined4 *)FUN_0045af80(&DAT_00505c78,iVar1);
  *(undefined4 *)*puVar2 = param_1;
  puVar2 = (undefined4 *)FUN_0045af80(&DAT_00505c78,iVar1);
  *puVar2 = param_2;
  return iVar1;
}



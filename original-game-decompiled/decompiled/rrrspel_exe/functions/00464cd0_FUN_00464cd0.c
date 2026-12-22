
/* ==== FUN_00464cd0 @ 00464cd0 ==== 
 * signature: int __cdecl FUN_00464cd0(undefined4 param_1, undefined4 param_2)
 * body: 00464cd0-00464d18
 */

int __cdecl FUN_00464cd0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_00464d19();
  puVar2 = (undefined4 *)FUN_004658f0(&DAT_0050d5f0,iVar1);
  *(undefined4 *)*puVar2 = param_1;
  puVar2 = (undefined4 *)FUN_004658f0(&DAT_0050d5f0,iVar1);
  *puVar2 = param_2;
  return iVar1;
}



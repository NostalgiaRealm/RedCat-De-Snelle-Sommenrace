
/* ==== FUN_0040231c @ 0040231c ==== 
 * signature: undefined4 __cdecl FUN_0040231c(int * param_1)
 * body: 0040231c-0040238b
 */

undefined4 __cdecl FUN_0040231c(int *param_1)

{
  int iVar1;
  undefined4 local_70 [9];
  undefined4 local_4c;
  
  _memset(local_70,0,0x6c);
  local_70[0] = 0x6c;
  FUN_004027f1(param_1);
  iVar1 = (**(code **)(*param_1 + 100))(param_1,0,local_70,1,0);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____could_not_lock_surface___0042ceb4);
  }
  return local_4c;
}



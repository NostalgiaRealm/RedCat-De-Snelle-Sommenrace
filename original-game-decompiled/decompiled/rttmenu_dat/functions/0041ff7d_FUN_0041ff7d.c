
/* ==== FUN_0041ff7d @ 0041ff7d ==== 
 * signature: int __stdcall FUN_0041ff7d(undefined4 param_1, int param_2)
 * body: 0041ff7d-0041ffb5
 */

int FUN_0041ff7d(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 local_c;
  
  iVar1 = FUN_0041fec5();
  local_c = param_2 + 1;
  if (iVar1 < local_c) {
    local_c = 1;
  }
  return local_c;
}



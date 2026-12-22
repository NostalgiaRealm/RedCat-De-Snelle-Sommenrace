
/* ==== FUN_00491f1d @ 00491f1d ==== 
 * signature: int __cdecl FUN_00491f1d(undefined1 * param_1, int param_2, byte * param_3, undefined4 * param_4)
 * body: 00491f1d-00491f6c
 */

int __cdecl FUN_00491f1d(undefined1 *param_1,int param_2,byte *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined1 *local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  
  local_1c = param_1;
  local_24 = param_1;
  local_20 = param_2;
  local_18 = 0x42;
  iVar1 = FUN_00492fe1((int *)&local_24,param_3,param_4);
  local_20 = local_20 + -1;
  if (local_20 < 0) {
    FUN_00492ecc(0,(int *)&local_24);
  }
  else {
    *local_24 = 0;
  }
  return iVar1;
}



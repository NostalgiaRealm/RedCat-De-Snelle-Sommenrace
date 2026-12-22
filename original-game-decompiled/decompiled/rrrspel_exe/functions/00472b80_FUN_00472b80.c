
/* ==== FUN_00472b80 @ 00472b80 ==== 
 * signature: int __cdecl FUN_00472b80(undefined1 * param_1, int param_2, char * param_3)
 * body: 00472b80-00472be7
 */

int __cdecl FUN_00472b80(undefined1 *param_1,int param_2,char *param_3)

{
  int iVar1;
  undefined1 *local_20;
  int local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  
  local_18 = param_1;
  local_20 = param_1;
  local_1c = param_2;
  local_14 = 0x42;
  iVar1 = FUN_004763a0((int *)&local_20,param_3,(undefined4 *)&stack0x00000010);
  local_1c = local_1c + -1;
  if (-1 < local_1c) {
    *local_20 = 0;
    return iVar1;
  }
  FUN_00475df0(0,(int *)&local_20);
  return iVar1;
}



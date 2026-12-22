
/* ==== FUN_00475ca0 @ 00475ca0 ==== 
 * signature: int __cdecl FUN_00475ca0(int * param_1)
 * body: 00475ca0-00475ce3
 */

int __cdecl FUN_00475ca0(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = FUN_00475d70(0);
    return iVar1;
  }
  iVar1 = FUN_00475cf0(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((param_1[3] & 0x4000U) != 0) {
    iVar1 = FUN_0047c1e0(param_1[4]);
    return -(uint)(iVar1 != 0);
  }
  return 0;
}



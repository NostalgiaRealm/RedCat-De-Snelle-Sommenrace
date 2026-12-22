
/* ==== FUN_1000e164 @ 1000e164 ==== 
 * signature: int __cdecl FUN_1000e164(int * param_1)
 * body: 1000e164-1000e19e
 */

int __cdecl FUN_1000e164(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = flsall(0);
    return iVar1;
  }
  iVar1 = FUN_1000e19f(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((*(byte *)((int)param_1 + 0xd) & 0x40) != 0) {
    iVar1 = FUN_1001002a(param_1[4]);
    return -(uint)(iVar1 != 0);
  }
  return 0;
}



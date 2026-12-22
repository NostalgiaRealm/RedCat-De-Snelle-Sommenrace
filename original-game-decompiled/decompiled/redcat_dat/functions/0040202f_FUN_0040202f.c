
/* ==== FUN_0040202f @ 0040202f ==== 
 * signature: int __cdecl FUN_0040202f(int * param_1)
 * body: 0040202f-00402069
 */

int __cdecl FUN_0040202f(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = flsall(0);
    return iVar1;
  }
  iVar1 = FUN_0040206a(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((*(byte *)((int)param_1 + 0xd) & 0x40) != 0) {
    iVar1 = FUN_004049e3(param_1[4]);
    return -(uint)(iVar1 != 0);
  }
  return 0;
}



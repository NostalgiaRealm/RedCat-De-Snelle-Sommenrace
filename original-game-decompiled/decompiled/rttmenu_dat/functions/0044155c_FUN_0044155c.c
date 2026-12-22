
/* ==== FUN_0044155c @ 0044155c ==== 
 * signature: int __cdecl FUN_0044155c(int * param_1)
 * body: 0044155c-00441596
 */

int __cdecl FUN_0044155c(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = flsall(0);
    return iVar1;
  }
  iVar1 = FUN_00441597(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((*(byte *)((int)param_1 + 0xd) & 0x40) != 0) {
    iVar1 = FUN_004459d6(param_1[4]);
    return -(uint)(iVar1 != 0);
  }
  return 0;
}



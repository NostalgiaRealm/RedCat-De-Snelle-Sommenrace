
/* ==== FUN_0040294a @ 0040294a ==== 
 * signature: undefined FUN_0040294a(void)
 * body: 0040294a-0040294b
 */

void FUN_0040294a(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = param_1;
  do {
    iVar1 = *(int *)(*piVar2 + -0x40);
    piVar2 = *(int **)(*piVar2 + -0x24);
    if (iVar1 != 0) {
      FUN_00403950((int)param_1,iVar1);
    }
  } while (piVar2 != (int *)0x0);
  FUN_00402570((int)param_1);
  return;
}



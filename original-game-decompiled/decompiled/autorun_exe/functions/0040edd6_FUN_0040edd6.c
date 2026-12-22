
/* ==== FUN_0040edd6 @ 0040edd6 ==== 
 * signature: undefined FUN_0040edd6(void)
 * body: 0040edd6-0040edd7
 */

void FUN_0040edd6(int param_1,undefined *param_2,int *param_3)

{
  uint uVar1;
  LPBYTE pBVar2;
  char *pcVar3;
  int **ppiVar4;
  int *piStack_14;
  
  ppiVar4 = &piStack_14;
  piStack_14 = param_3;
  uVar1 = FUN_0040edb0(param_1,param_2);
  if ((int)uVar1 < 1) {
    FUN_00403358(param_3);
  }
  else {
    FUN_0040343c(param_3,(undefined4 *)0x0,uVar1);
    pBVar2 = FUN_00403774((undefined *)*param_3);
    FUN_0040ee50(param_1,param_2,pBVar2,(undefined1 *)ppiVar4);
    if (((char)ppiVar4 == '\x01') || ((char)ppiVar4 == '\x02')) {
      pcVar3 = FUN_00403774((undefined *)*param_3);
      uVar1 = FUN_0040674c(pcVar3);
      FUN_00403884(param_3,uVar1);
    }
    else {
      FUN_0040eadc(param_2);
    }
  }
  return;
}



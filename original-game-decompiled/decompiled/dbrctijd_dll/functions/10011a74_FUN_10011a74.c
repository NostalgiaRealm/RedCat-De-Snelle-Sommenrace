
/* ==== FUN_10011a74 @ 10011a74 ==== 
 * signature: undefined __cdecl FUN_10011a74(undefined4 param_1, char * param_2, size_t param_3, int param_4)
 * body: 10011a74-10011b0e
 */

void __cdecl FUN_10011a74(undefined4 param_1,char *param_2,size_t param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  DAT_1002f7b0 = (int *)FUN_1001404c();
  DAT_1002f7b8 = DAT_1002f7b0[1] + -1;
  iVar1 = *DAT_1002f7b0;
  FUN_10013fd5(param_2 + (iVar1 == 0x2d),param_3,(int)DAT_1002f7b0);
  DAT_1002f7bc = DAT_1002f7b8 < DAT_1002f7b0[1] + -1;
  DAT_1002f7b8 = DAT_1002f7b0[1] + -1;
  if ((DAT_1002f7b8 < -4) || ((int)param_3 <= DAT_1002f7b8)) {
    FUN_10011b0f(param_1,param_2,param_3,param_4);
  }
  else {
    pcVar2 = param_2 + (iVar1 == 0x2d);
    if ((bool)DAT_1002f7bc) {
      do {
        pcVar3 = pcVar2;
        pcVar2 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      pcVar3[-1] = '\0';
    }
    FUN_10011b36(param_1,param_2,param_3);
  }
  return;
}



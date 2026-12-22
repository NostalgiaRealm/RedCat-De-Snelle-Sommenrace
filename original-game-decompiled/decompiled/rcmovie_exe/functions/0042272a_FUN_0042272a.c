
/* ==== FUN_0042272a @ 0042272a ==== 
 * signature: undefined __cdecl FUN_0042272a(undefined4 param_1, char * param_2, size_t param_3, int param_4)
 * body: 0042272a-004227c4
 */

void __cdecl FUN_0042272a(undefined4 param_1,char *param_2,size_t param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  DAT_0043e410 = (int *)FUN_00425a61();
  DAT_0043e418 = DAT_0043e410[1] + -1;
  iVar1 = *DAT_0043e410;
  FUN_004259ea(param_2 + (iVar1 == 0x2d),param_3,(int)DAT_0043e410);
  DAT_0043e41c = DAT_0043e418 < DAT_0043e410[1] + -1;
  DAT_0043e418 = DAT_0043e410[1] + -1;
  if ((DAT_0043e418 < -4) || ((int)param_3 <= DAT_0043e418)) {
    FUN_004227c5(param_1,param_2,param_3,param_4);
  }
  else {
    pcVar2 = param_2 + (iVar1 == 0x2d);
    if ((bool)DAT_0043e41c) {
      do {
        pcVar3 = pcVar2;
        pcVar2 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      pcVar3[-1] = '\0';
    }
    FUN_004227ec(param_1,param_2,param_3);
  }
  return;
}



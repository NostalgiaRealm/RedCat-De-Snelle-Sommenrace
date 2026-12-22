
/* ==== FUN_004747e0 @ 004747e0 ==== 
 * signature: undefined __cdecl FUN_004747e0(undefined4 param_1, char * param_2, uint param_3, int param_4)
 * body: 004747e0-0047488d
 */

void __cdecl FUN_004747e0(undefined4 param_1,char *param_2,uint param_3,int param_4)

{
  char cVar1;
  char *pcVar2;
  
  DAT_0051d5f4 = (int *)FUN_0047bb90();
  DAT_0051d5fc = DAT_0051d5f4[1] + -1;
  pcVar2 = param_2 + (*DAT_0051d5f4 == 0x2d);
  FUN_0047baf0(pcVar2,param_3,(int)DAT_0051d5f4);
  DAT_0051d600 = DAT_0051d5fc < DAT_0051d5f4[1] + -1;
  DAT_0051d5fc = DAT_0051d5f4[1] + -1;
  if ((-5 < DAT_0051d5fc) && (DAT_0051d5fc < (int)param_3)) {
    if ((bool)DAT_0051d600) {
      cVar1 = *pcVar2;
      while (cVar1 != '\0') {
        cVar1 = pcVar2[1];
        pcVar2 = pcVar2 + 1;
      }
      pcVar2[-1] = '\0';
    }
    FUN_004748c0(param_1,param_2,param_3);
    return;
  }
  FUN_00474890(param_1,param_2,param_3,param_4);
  return;
}



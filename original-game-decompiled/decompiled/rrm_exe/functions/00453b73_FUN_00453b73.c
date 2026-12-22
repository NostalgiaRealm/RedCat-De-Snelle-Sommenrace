
/* ==== FUN_00453b73 @ 00453b73 ==== 
 * signature: undefined __cdecl FUN_00453b73(undefined4 param_1, char * param_2, size_t param_3, int param_4)
 * body: 00453b73-00453c0d
 */

void __cdecl FUN_00453b73(undefined4 param_1,char *param_2,size_t param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  DAT_0047d8c0 = (int *)FUN_0045520c();
  DAT_0047d8c8 = DAT_0047d8c0[1] + -1;
  iVar1 = *DAT_0047d8c0;
  FUN_00455195(param_2 + (iVar1 == 0x2d),param_3,(int)DAT_0047d8c0);
  DAT_0047d8cc = DAT_0047d8c8 < DAT_0047d8c0[1] + -1;
  DAT_0047d8c8 = DAT_0047d8c0[1] + -1;
  if ((DAT_0047d8c8 < -4) || ((int)param_3 <= DAT_0047d8c8)) {
    FUN_00453c0e(param_1,param_2,param_3,param_4);
  }
  else {
    pcVar2 = param_2 + (iVar1 == 0x2d);
    if ((bool)DAT_0047d8cc) {
      do {
        pcVar3 = pcVar2;
        pcVar2 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      pcVar3[-1] = '\0';
    }
    FUN_00453c35(param_1,param_2,param_3);
  }
  return;
}



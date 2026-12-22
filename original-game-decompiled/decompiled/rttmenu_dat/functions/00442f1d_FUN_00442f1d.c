
/* ==== FUN_00442f1d @ 00442f1d ==== 
 * signature: undefined __cdecl FUN_00442f1d(undefined4 param_1, char * param_2, size_t param_3, int param_4)
 * body: 00442f1d-00442fb7
 */

void __cdecl FUN_00442f1d(undefined4 param_1,char *param_2,size_t param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  DAT_0048342c = (int *)FUN_00446367();
  DAT_00483434 = DAT_0048342c[1] + -1;
  iVar1 = *DAT_0048342c;
  FUN_004462f0(param_2 + (iVar1 == 0x2d),param_3,(int)DAT_0048342c);
  DAT_00483438 = DAT_00483434 < DAT_0048342c[1] + -1;
  DAT_00483434 = DAT_0048342c[1] + -1;
  if ((DAT_00483434 < -4) || ((int)param_3 <= DAT_00483434)) {
    FUN_00442fb8(param_1,param_2,param_3,param_4);
  }
  else {
    pcVar2 = param_2 + (iVar1 == 0x2d);
    if ((bool)DAT_00483438) {
      do {
        pcVar3 = pcVar2;
        pcVar2 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      pcVar3[-1] = '\0';
    }
    FUN_00442fdf(param_1,param_2,param_3);
  }
  return;
}




/* ==== FUN_004631f0 @ 004631f0 ==== 
 * signature: undefined4 __cdecl FUN_004631f0(int * param_1, char * param_2)
 * body: 004631f0-00463357
 */

undefined4 __cdecl FUN_004631f0(int *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  
  FUN_00468860(param_1,-0x300,2);
  FUN_0046ddd0(param_2,0x300,1,param_1);
  if ((*(byte *)(param_1 + 3) & 0x20) != 0) {
    FUN_004611f0(s__s__d____error_reading_0049ab74);
  }
  pcVar1 = param_2 + 2;
  iVar6 = 0;
  pcVar5 = param_2;
  pcVar4 = param_2;
  pcVar3 = param_2;
  do {
    *(char *)(DAT_00505d30 + iVar6 * 4) = pcVar1[-2];
    *(char *)(DAT_00505d30 + 1 + iVar6 * 4) = pcVar1[-1];
    *(char *)(DAT_00505d30 + 2 + iVar6 * 4) = *pcVar1;
    if (iVar6 == DAT_0049ab6c) {
      pcVar1[-2] = (char)DAT_00506040;
      *(char *)(DAT_00505d30 + iVar6 * 4) = (char)DAT_00506040;
      pcVar1[-1] = (char)DAT_00506044;
      *(char *)(DAT_00505d30 + 1 + iVar6 * 4) = (char)DAT_00506044;
      *pcVar1 = (char)DAT_00506048;
      *(char *)(DAT_00505d30 + 2 + iVar6 * 4) = (char)DAT_00506048;
      pcVar3 = (char *)(uint)*(byte *)(DAT_00505d30 + iVar6 * 4);
      pcVar4 = (char *)(uint)*(byte *)(DAT_00505d30 + 1 + iVar6 * 4);
      pcVar5 = (char *)(uint)*(byte *)(DAT_00505d30 + 2 + iVar6 * 4);
    }
    iVar6 = iVar6 + 1;
    pcVar1 = pcVar1 + 3;
  } while (iVar6 < 0x100);
  if (DAT_0049ab70 != 0) {
    iVar2 = 0;
    iVar6 = DAT_00505d30;
    do {
      if ((((iVar2 != DAT_0049ab6c) && (pcVar3 == (char *)(uint)*(byte *)(iVar6 + iVar2 * 4))) &&
          (pcVar4 == (char *)(uint)*(byte *)(iVar6 + 1 + iVar2 * 4))) &&
         (pcVar5 == (char *)(uint)*(byte *)(iVar6 + 2 + iVar2 * 4))) {
        *(char *)(iVar6 + iVar2 * 4) = (char)DAT_00506040 + '\x01';
        *param_2 = (char)DAT_00506040 + '\x01';
        iVar6 = DAT_00505d30;
      }
      iVar2 = iVar2 + 1;
      param_2 = param_2 + 3;
    } while (iVar2 < 0x100);
  }
  return 0;
}




/* ==== FUN_00467b80 @ 00467b80 ==== 
 * signature: undefined4 __cdecl FUN_00467b80(int * param_1, char * param_2)
 * body: 00467b80-00467ce7
 */

undefined4 __cdecl FUN_00467b80(int *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  
  FUN_0046d1f0(param_1,-0x300,2);
  FUN_00472740(param_2,0x300,1,param_1);
  if ((*(byte *)(param_1 + 3) & 0x20) != 0) {
    FUN_00465b80(s__s__d____error_reading_004a222c);
  }
  pcVar1 = param_2 + 2;
  iVar6 = 0;
  pcVar5 = param_2;
  pcVar4 = param_2;
  pcVar3 = param_2;
  do {
    *(char *)(DAT_0050d6a8 + iVar6 * 4) = pcVar1[-2];
    *(char *)(DAT_0050d6a8 + 1 + iVar6 * 4) = pcVar1[-1];
    *(char *)(DAT_0050d6a8 + 2 + iVar6 * 4) = *pcVar1;
    if (iVar6 == DAT_004a2224) {
      pcVar1[-2] = (char)DAT_0050d9b8;
      *(char *)(DAT_0050d6a8 + iVar6 * 4) = (char)DAT_0050d9b8;
      pcVar1[-1] = (char)DAT_0050d9bc;
      *(char *)(DAT_0050d6a8 + 1 + iVar6 * 4) = (char)DAT_0050d9bc;
      *pcVar1 = (char)DAT_0050d9c0;
      *(char *)(DAT_0050d6a8 + 2 + iVar6 * 4) = (char)DAT_0050d9c0;
      pcVar3 = (char *)(uint)*(byte *)(DAT_0050d6a8 + iVar6 * 4);
      pcVar4 = (char *)(uint)*(byte *)(DAT_0050d6a8 + 1 + iVar6 * 4);
      pcVar5 = (char *)(uint)*(byte *)(DAT_0050d6a8 + 2 + iVar6 * 4);
    }
    iVar6 = iVar6 + 1;
    pcVar1 = pcVar1 + 3;
  } while (iVar6 < 0x100);
  if (DAT_004a2228 != 0) {
    iVar2 = 0;
    iVar6 = DAT_0050d6a8;
    do {
      if ((((iVar2 != DAT_004a2224) && (pcVar3 == (char *)(uint)*(byte *)(iVar6 + iVar2 * 4))) &&
          (pcVar4 == (char *)(uint)*(byte *)(iVar6 + 1 + iVar2 * 4))) &&
         (pcVar5 == (char *)(uint)*(byte *)(iVar6 + 2 + iVar2 * 4))) {
        *(char *)(iVar6 + iVar2 * 4) = (char)DAT_0050d9b8 + '\x01';
        *param_2 = (char)DAT_0050d9b8 + '\x01';
        iVar6 = DAT_0050d6a8;
      }
      iVar2 = iVar2 + 1;
      param_2 = param_2 + 3;
    } while (iVar2 < 0x100);
  }
  return 0;
}




/* ==== FUN_0042c4b0 @ 0042c4b0 ==== 
 * signature: undefined4 __cdecl FUN_0042c4b0(int * param_1, char * param_2, char * param_3)
 * body: 0042c4b0-0042c613
 */

undefined4 __cdecl FUN_0042c4b0(int *param_1,char *param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  DWORD unaff_EDI;
  
  FUN_0042db20(param_1,0xfffffd00,2,unaff_EDI);
  FUN_00440a06(param_2,0x300,1,param_1);
  if ((*(byte *)(param_1 + 3) & 0x20) != 0) {
    FUN_00423d00((byte *)s__s__d____error_reading_00466cd4);
  }
  pcVar3 = param_2 + 2;
  iVar1 = 0;
  pcVar6 = param_3;
  pcVar5 = param_3;
  pcVar4 = param_3;
  do {
    *(char *)(DAT_00482f40 + iVar1 * 4) = pcVar3[-2];
    *(char *)(DAT_00482f40 + 1 + iVar1 * 4) = pcVar3[-1];
    *(char *)(DAT_00482f40 + 2 + iVar1 * 4) = *pcVar3;
    if (iVar1 == DAT_00466ccc) {
      pcVar3[-2] = (char)DAT_00482694;
      *(char *)(DAT_00482f40 + iVar1 * 4) = (char)DAT_00482694;
      pcVar3[-1] = (char)DAT_00482698;
      *(char *)(DAT_00482f40 + 1 + iVar1 * 4) = (char)DAT_00482698;
      *pcVar3 = (char)DAT_0048269c;
      *(char *)(DAT_00482f40 + 2 + iVar1 * 4) = (char)DAT_0048269c;
      pcVar4 = (char *)(uint)*(byte *)(DAT_00482f40 + iVar1 * 4);
      pcVar5 = (char *)(uint)*(byte *)(DAT_00482f40 + 1 + iVar1 * 4);
      pcVar6 = (char *)(uint)*(byte *)(DAT_00482f40 + 2 + iVar1 * 4);
    }
    iVar1 = iVar1 + 1;
    pcVar3 = pcVar3 + 3;
  } while (iVar1 < 0x100);
  if (DAT_00466cd0 != 0) {
    iVar2 = 0;
    iVar1 = DAT_00482f40;
    do {
      if ((((iVar2 != DAT_00466ccc) && (pcVar4 == (char *)(uint)*(byte *)(iVar1 + iVar2 * 4))) &&
          (pcVar5 == (char *)(uint)*(byte *)(iVar1 + 1 + iVar2 * 4))) &&
         (pcVar6 == (char *)(uint)*(byte *)(iVar1 + 2 + iVar2 * 4))) {
        *(char *)(iVar1 + iVar2 * 4) = (char)DAT_00482694 + '\x01';
        *param_3 = (char)DAT_00482694 + '\x01';
        iVar1 = DAT_00482f40;
      }
      iVar2 = iVar2 + 1;
      param_3 = param_3 + 3;
    } while (iVar2 < 0x100);
  }
  return 0;
}




/* ==== FUN_00485d80 @ 00485d80 ==== 
 * signature: undefined4 __cdecl FUN_00485d80(int * param_1, char * param_2, char * param_3)
 * body: 00485d80-00485ee3
 */

undefined4 __cdecl FUN_00485d80(int *param_1,char *param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  DWORD unaff_EDI;
  
  FUN_0048b090(param_1,0xfffffd00,2,unaff_EDI);
  FUN_00490eed(param_2,0x300,1,param_1);
  if ((*(byte *)(param_1 + 3) & 0x20) != 0) {
    FUN_00483730((byte *)s__s__d____error_reading_004c621c);
  }
  pcVar3 = param_2 + 2;
  iVar1 = 0;
  pcVar6 = param_3;
  pcVar5 = param_3;
  pcVar4 = param_3;
  do {
    *(char *)(DAT_00535d10 + iVar1 * 4) = pcVar3[-2];
    *(char *)(DAT_00535d10 + 1 + iVar1 * 4) = pcVar3[-1];
    *(char *)(DAT_00535d10 + 2 + iVar1 * 4) = *pcVar3;
    if (iVar1 == DAT_004c6214) {
      pcVar3[-2] = (char)DAT_0053601c;
      *(char *)(DAT_00535d10 + iVar1 * 4) = (char)DAT_0053601c;
      pcVar3[-1] = (char)DAT_00536020;
      *(char *)(DAT_00535d10 + 1 + iVar1 * 4) = (char)DAT_00536020;
      *pcVar3 = (char)DAT_00536024;
      *(char *)(DAT_00535d10 + 2 + iVar1 * 4) = (char)DAT_00536024;
      pcVar4 = (char *)(uint)*(byte *)(DAT_00535d10 + iVar1 * 4);
      pcVar5 = (char *)(uint)*(byte *)(DAT_00535d10 + 1 + iVar1 * 4);
      pcVar6 = (char *)(uint)*(byte *)(DAT_00535d10 + 2 + iVar1 * 4);
    }
    iVar1 = iVar1 + 1;
    pcVar3 = pcVar3 + 3;
  } while (iVar1 < 0x100);
  if (DAT_004c6218 != 0) {
    iVar2 = 0;
    iVar1 = DAT_00535d10;
    do {
      if ((((iVar2 != DAT_004c6214) && (pcVar4 == (char *)(uint)*(byte *)(iVar1 + iVar2 * 4))) &&
          (pcVar5 == (char *)(uint)*(byte *)(iVar1 + 1 + iVar2 * 4))) &&
         (pcVar6 == (char *)(uint)*(byte *)(iVar1 + 2 + iVar2 * 4))) {
        *(char *)(iVar1 + iVar2 * 4) = (char)DAT_0053601c + '\x01';
        *param_3 = (char)DAT_0053601c + '\x01';
        iVar1 = DAT_00535d10;
      }
      iVar2 = iVar2 + 1;
      param_3 = param_3 + 3;
    } while (iVar2 < 0x100);
  }
  return 0;
}



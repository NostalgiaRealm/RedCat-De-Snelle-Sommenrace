
/* ==== FUN_0046b646 @ 0046b646 ==== 
 * signature: int __fastcall FUN_0046b646(undefined4 param_1, char param_2, undefined4 param_3, char * param_4)
 * body: 0046b646-0046b647
 */

int __fastcall FUN_0046b646(undefined4 param_1,char param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int unaff_EBX;
  int unaff_ESI;
  char *pcVar6;
  
  *(char *)(unaff_ESI + 0x650046b5) = *(char *)(unaff_ESI + 0x650046b5) + (char)unaff_EBX;
  *(char *)(unaff_EBX + -0x4d) = *(char *)(unaff_EBX + -0x4d) + (char)in_EAX;
  *(char *)(in_EAX + 0x53909090) = *(char *)(in_EAX + 0x53909090) + param_2;
  uVar3 = 0xffffffff;
  iVar2 = 0;
  pcVar6 = param_4;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  iVar4 = ~uVar3 - 1;
  iVar5 = 0;
  if (0 < iVar4) {
    do {
      iVar2 = iVar2 + *(int *)(*(int *)(*(int *)(DAT_005129b0 + 0x68) +
                                       (uint)(byte)param_4[iVar5] * 0xc) + 4);
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar4);
    if (0 < iVar4) {
      iVar2 = iVar2 + (~uVar3 - 2) * *(int *)(DAT_005129b0 + 0x88);
    }
  }
  return iVar2;
}



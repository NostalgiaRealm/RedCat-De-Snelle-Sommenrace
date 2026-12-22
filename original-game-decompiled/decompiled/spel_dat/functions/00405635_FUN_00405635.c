
/* ==== FUN_00405635 @ 00405635 ==== 
 * signature: undefined __fastcall FUN_00405635(char * param_1, int param_2)
 * body: 00405635-00405637
 */

void __fastcall FUN_00405635(char *param_1,int param_2)

{
  char *pcVar1;
  char cVar2;
  undefined4 in_EAX;
  int iVar3;
  char cVar4;
  char unaff_BL;
  char unaff_BH;
  int unaff_EBP;
  int unaff_ESI;
  int iVar5;
  
  *param_1 = *param_1 + unaff_BH;
  *(char *)(param_2 + 0x55) = *(char *)(param_2 + 0x55) + (char)((uint)param_1 >> 8);
  *(char *)(unaff_ESI + -0x19ffbfab) = *(char *)(unaff_ESI + -0x19ffbfab) + unaff_BL;
  iVar3 = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + 'U') + 4;
  cVar2 = (char)iVar3 + (char)((uint)param_2 >> 8);
  cVar4 = (char)param_2 + unaff_BH;
  pcVar1 = (char *)(unaff_ESI + CONCAT31((int3)((uint)param_2 >> 8),cVar4) * 2);
  *pcVar1 = *pcVar1 + cVar2 + '\x02';
  pcVar1 = (char *)(CONCAT31((int3)((uint)iVar3 >> 8),cVar2) + -0x6f6f6f6d);
  *pcVar1 = *pcVar1 + cVar4;
  iVar5 = unaff_EBP * 0xc4;
  iVar3 = *(int *)(iVar5 + 0x10 + DAT_00509728);
  FUN_004052b0(iVar3,*(int *)(iVar5 + 0x30 + DAT_00509728),
               *(undefined4 *)(DAT_0050b428 + 0xec + *(int *)(iVar5 + 0x1c + DAT_00509728) * 0x984))
  ;
  FUN_004052b0(iVar3,*(int *)(iVar5 + 0x30 + DAT_00509728),
               *(undefined4 *)(DAT_0050b428 + 0xf0 + *(int *)(iVar5 + 0x1c + DAT_00509728) * 0x984))
  ;
  FUN_004052b0(iVar3,*(int *)(iVar5 + 0x30 + DAT_00509728),
               *(undefined4 *)(*(int *)(iVar5 + 0x24 + DAT_00509728) * 0x50 + 4 + DAT_0050b3e0));
  FUN_00483530((byte *)s_Current_ai_state____d__Max_speed_004a60d0);
  return;
}



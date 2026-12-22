
/* ==== FUN_00408fbe @ 00408fbe ==== 
 * signature: undefined __fastcall FUN_00408fbe(int param_1, undefined4 param_2, char * param_3)
 * body: 00408fbe-00408fbf
 */

void __fastcall FUN_00408fbe(int param_1,undefined4 param_2,char *param_3)

{
  char *pcVar1;
  int in_EAX;
  char unaff_BL;
  char unaff_BH;
  int unaff_EBP;
  int unaff_EDI;
  
  pcVar1 = (char *)(unaff_EDI + 0x40 + param_1 * 4);
  *pcVar1 = *pcVar1 + (char)((uint)param_2 >> 8);
  *(char *)(unaff_EBP + 0x7e00408f) = *(char *)(unaff_EBP + 0x7e00408f) + unaff_BH;
  *(undefined4 *)(in_EAX + 1) = 0xffffff8f;
  *(char *)(unaff_EDI + -0x706dffc0) = (char)param_1;
  pcVar1 = (char *)(unaff_EDI + -0x6f6fffc0 + param_1 * 4);
  *pcVar1 = *pcVar1 + unaff_BL;
  switch((&DAT_004cad74)[(int)param_3 * 9]) {
  case 0:
    FUN_004083d0(param_3);
    return;
  case 1:
    FUN_004084b0((int)param_3);
    return;
  case 2:
    FUN_00408530((int)param_3);
    return;
  case 3:
    FUN_00408570(param_3);
    return;
  case 4:
    FUN_00408610((int)param_3);
    return;
  case 5:
    FUN_004087a0((int)param_3);
    return;
  case 6:
    FUN_00408960((int)param_3);
    return;
  default:
    FUN_00483730((byte *)s___s___d_Traffic_object_has_illeg_004a6ad0);
    return;
  }
}



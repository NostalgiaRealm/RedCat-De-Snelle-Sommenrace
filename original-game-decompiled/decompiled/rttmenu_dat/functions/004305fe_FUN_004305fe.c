
/* ==== FUN_004305fe @ 004305fe ==== 
 * signature: undefined __fastcall FUN_004305fe(int * param_1, undefined4 param_2)
 * body: 004305fe-004305ff
 */

void __fastcall FUN_004305fe(int *param_1,undefined4 param_2)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  char *in_EAX;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  
  pbVar1 = (byte *)(unaff_EBX + (int)in_EAX * 2);
  bVar2 = (byte)param_1 & 7;
  *pbVar1 = *pbVar1 << bVar2 | *pbVar1 >> 8 - bVar2;
  *(char *)(unaff_EBP + 4) = *(char *)(unaff_EBP + 4) + (char)((uint)param_2 >> 8);
  cVar3 = (char)in_EAX;
  *in_EAX = *in_EAX + cVar3;
  *param_1 = (int)(in_EAX + *param_1);
  *param_1 = (int)(in_EAX + *param_1);
  *(char *)param_1 = (char)*param_1 + cVar3;
  *param_1 = (int)(in_EAX + *param_1);
  *param_1 = (int)(in_EAX + *param_1);
  *param_1 = (int)(in_EAX + *param_1);
  *param_1 = (int)(in_EAX + *param_1);
  *param_1 = (int)(in_EAX + *param_1);
  *param_1 = (int)(in_EAX + *param_1);
  *(char *)param_1 = (char)*param_1 + cVar3;
  in_EAX[0x748b5690] = in_EAX[0x748b5690] + (char)param_2;
  if (*(int *)(unaff_ESI + 0x18) == 0) {
    FUN_00423d00((byte *)s__s__d_____destroy_radiobutton__n_004681f8);
  }
  DestroyWindow(*(HWND *)(unaff_ESI + 0x18));
  return;
}



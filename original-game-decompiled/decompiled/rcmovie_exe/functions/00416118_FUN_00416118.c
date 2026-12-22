
/* ==== FUN_00416118 @ 00416118 ==== 
 * signature: undefined __cdecl FUN_00416118(int param_1, int param_2, int param_3, int param_4, int param_5, byte * param_6)
 * body: 00416118-004162ad
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00416118(int param_1,int param_2,int param_3,int param_4,int param_5,byte *param_6)

{
  int iVar1;
  int iVar2;
  
  DAT_0043db34 = param_2;
  DAT_0043db38 = param_3;
  do {
    while( true ) {
      if (*param_6 == 0) {
        return;
      }
      if ((int)(uint)*param_6 < *(int *)(DAT_0043db50 + 100)) break;
      param_6 = param_6 + 1;
    }
    iVar1 = *(int *)(*(int *)(*(int *)(DAT_0043db50 + 0x68) + (uint)*param_6 * 0xc) + 8);
    iVar2 = *(int *)(*(int *)(*(int *)(DAT_0043db50 + 0x68) + (uint)*param_6 * 0xc) + 4);
    if (*param_6 == 9) {
      DAT_0043db34 = DAT_0043db34 + iVar2 + _DAT_0043db48;
    }
    else if (*param_6 == 10) {
      if (_DAT_0042c324 <= DAT_0043db38 + iVar1 + _DAT_0043db44) {
        return;
      }
      DAT_0043db38 = DAT_0043db38 + iVar1 + _DAT_0043db44;
      DAT_0043db34 = 0;
    }
    else {
      if (*(int *)(*(int *)(DAT_0043db50 + 0x68) + 8 + (uint)*param_6 * 0xc) == 1) {
        FUN_00411478(param_1,(uint)*param_6,DAT_0043db34,DAT_0043db38,param_4,param_5);
      }
      DAT_0043db34 = DAT_0043db34 + iVar2 + _DAT_0043db48;
    }
    param_6 = param_6 + 1;
  } while (DAT_0043db34 <= DAT_0042c320);
  return;
}



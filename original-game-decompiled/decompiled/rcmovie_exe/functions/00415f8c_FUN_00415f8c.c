
/* ==== FUN_00415f8c @ 00415f8c ==== 
 * signature: undefined __cdecl FUN_00415f8c(int param_1, int param_2, int param_3, byte * param_4)
 * body: 00415f8c-00416117
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00415f8c(int param_1,int param_2,int param_3,byte *param_4)

{
  int iVar1;
  int iVar2;
  
  DAT_0043db34 = param_2;
  DAT_0043db38 = param_3;
  do {
    while( true ) {
      if (*param_4 == 0) {
        return;
      }
      if ((int)(uint)*param_4 < *(int *)(DAT_0043db50 + 100)) break;
      param_4 = param_4 + 1;
    }
    iVar1 = *(int *)(*(int *)(*(int *)(DAT_0043db50 + 0x68) + (uint)*param_4 * 0xc) + 8);
    iVar2 = *(int *)(*(int *)(*(int *)(DAT_0043db50 + 0x68) + (uint)*param_4 * 0xc) + 4);
    if (*param_4 == 9) {
      DAT_0043db34 = DAT_0043db34 + iVar2 + _DAT_0043db48;
    }
    else if (*param_4 == 10) {
      if (_DAT_0042c324 <= DAT_0043db38 + iVar1 + _DAT_0043db44) {
        return;
      }
      DAT_0043db38 = DAT_0043db38 + iVar1 + _DAT_0043db44;
      DAT_0043db34 = 0;
    }
    else {
      if (*(int *)(*(int *)(DAT_0043db50 + 0x68) + 8 + (uint)*param_4 * 0xc) == 1) {
        FUN_00410fb8(param_1,(uint)*param_4,DAT_0043db34,DAT_0043db38);
      }
      DAT_0043db34 = DAT_0043db34 + iVar2 + _DAT_0043db48;
    }
    param_4 = param_4 + 1;
  } while (DAT_0043db34 <= DAT_0042c320);
  return;
}



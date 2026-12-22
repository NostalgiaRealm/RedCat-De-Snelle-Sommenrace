
/* ==== FUN_00415de1 @ 00415de1 ==== 
 * signature: undefined __cdecl FUN_00415de1(int param_1, byte * param_2)
 * body: 00415de1-00415f8b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00415de1(int param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  
  while (*param_2 != 0) {
    if ((int)(uint)*param_2 < *(int *)(DAT_0043db50 + 100)) {
      iVar1 = *(int *)(*(int *)(*(int *)(DAT_0043db50 + 0x68) + (uint)*param_2 * 0xc) + 8);
      iVar2 = *(int *)(*(int *)(*(int *)(DAT_0043db50 + 0x68) + (uint)*param_2 * 0xc) + 4);
      if (*param_2 == 9) {
        DAT_0043db34 = DAT_0043db34 + iVar2 + _DAT_0043db48;
      }
      else if (*param_2 == 10) {
        if (DAT_0043db38 + iVar1 + _DAT_0043db44 < _DAT_0042c324) {
          DAT_0043db38 = DAT_0043db38 + iVar1 + _DAT_0043db44;
        }
        DAT_0043db34 = 0;
      }
      else {
        if (*(int *)(*(int *)(DAT_0043db50 + 0x68) + 8 + (uint)*param_2 * 0xc) == 1) {
          FUN_00410fb8(param_1,(uint)*param_2,DAT_0043db34,DAT_0043db38);
        }
        DAT_0043db34 = DAT_0043db34 + iVar2 + _DAT_0043db48;
      }
      param_2 = param_2 + 1;
      if (DAT_0042c320 < DAT_0043db34) {
        if (DAT_0043db38 + iVar1 + _DAT_0043db44 < _DAT_0042c324) {
          DAT_0043db38 = DAT_0043db38 + iVar1 + _DAT_0043db44;
        }
        DAT_0043db34 = 0;
      }
    }
    else {
      param_2 = param_2 + 1;
    }
  }
  return;
}



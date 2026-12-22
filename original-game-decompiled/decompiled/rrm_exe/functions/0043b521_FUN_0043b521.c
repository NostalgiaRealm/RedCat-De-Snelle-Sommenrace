
/* ==== FUN_0043b521 @ 0043b521 ==== 
 * signature: undefined __cdecl FUN_0043b521(int param_1, byte * param_2)
 * body: 0043b521-0043b6cb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0043b521(int param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  
  while (*param_2 != 0) {
    if ((int)(uint)*param_2 < *(int *)(DAT_0047d0a0 + 100)) {
      iVar1 = *(int *)(*(int *)(*(int *)(DAT_0047d0a0 + 0x68) + (uint)*param_2 * 0xc) + 8);
      iVar2 = *(int *)(*(int *)(*(int *)(DAT_0047d0a0 + 0x68) + (uint)*param_2 * 0xc) + 4);
      if (*param_2 == 9) {
        DAT_0047d084 = DAT_0047d084 + iVar2 + _DAT_0047d098;
      }
      else if (*param_2 == 10) {
        if (DAT_0047d088 + iVar1 + _DAT_0047d094 < DAT_00468984) {
          DAT_0047d088 = DAT_0047d088 + iVar1 + _DAT_0047d094;
        }
        DAT_0047d084 = 0;
      }
      else {
        if (*(int *)(*(int *)(DAT_0047d0a0 + 0x68) + 8 + (uint)*param_2 * 0xc) == 1) {
          FUN_0042e2d8(param_1,(uint)*param_2,DAT_0047d084,DAT_0047d088);
        }
        DAT_0047d084 = DAT_0047d084 + iVar2 + _DAT_0047d098;
      }
      param_2 = param_2 + 1;
      if (DAT_00468980 < DAT_0047d084) {
        if (DAT_0047d088 + iVar1 + _DAT_0047d094 < DAT_00468984) {
          DAT_0047d088 = DAT_0047d088 + iVar1 + _DAT_0047d094;
        }
        DAT_0047d084 = 0;
      }
    }
    else {
      param_2 = param_2 + 1;
    }
  }
  return;
}



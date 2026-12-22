
/* ==== FUN_00423f10 @ 00423f10 ==== 
 * signature: undefined __cdecl FUN_00423f10(int param_1, int param_2)
 * body: 00423f10-00423fe6
 */

void __cdecl FUN_00423f10(int param_1,int param_2)

{
  int iVar1;
  
  if (DAT_004d5848 != 0) {
    if (3 < param_2) {
      if (DAT_004c7d74 < 4) {
        iVar1 = FUN_00423930();
        if (iVar1 == -1) {
          DAT_004c7d74 = 3;
          return;
        }
        FUN_00423d50(iVar1,param_1,param_2);
        DAT_0048a2bc = iVar1;
        DAT_004c7d74 = param_2;
        return;
      }
      if (DAT_0048a2bc == -1) {
        FUN_004611f0(s__s___d__No_current_skidmark__0048a3b8);
      }
      iVar1 = FUN_004238d0(DAT_0048a2bc);
      if (*(int *)(&DAT_004aa134 + iVar1 * 0x1910) == 0) {
        DAT_004c7d74 = 3;
        DAT_0048a2bc = 0xffffffff;
        return;
      }
      FUN_00423e40(DAT_0048a2bc,param_1,param_2);
    }
    DAT_004c7d74 = param_2;
  }
  return;
}



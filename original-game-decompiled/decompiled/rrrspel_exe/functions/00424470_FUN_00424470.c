
/* ==== FUN_00424470 @ 00424470 ==== 
 * signature: undefined __cdecl FUN_00424470(int param_1, int param_2)
 * body: 00424470-00424546
 */

void __cdecl FUN_00424470(int param_1,int param_2)

{
  int iVar1;
  
  if (DAT_004dcf80 != 0) {
    if (3 < param_2) {
      if (DAT_004cf4ac < 4) {
        iVar1 = FUN_00423e90();
        if (iVar1 == -1) {
          DAT_004cf4ac = 3;
          return;
        }
        FUN_004242b0(iVar1,param_1,param_2);
        DAT_0049138c = iVar1;
        DAT_004cf4ac = param_2;
        return;
      }
      if (DAT_0049138c == -1) {
        FUN_00465b80(s__s___d__No_current_skidmark__00491488);
      }
      iVar1 = FUN_00423e30(DAT_0049138c);
      if (*(int *)(&DAT_004b186c + iVar1 * 0x1910) == 0) {
        DAT_004cf4ac = 3;
        DAT_0049138c = 0xffffffff;
        return;
      }
      FUN_004243a0(DAT_0049138c,param_1,param_2);
    }
    DAT_004cf4ac = param_2;
  }
  return;
}



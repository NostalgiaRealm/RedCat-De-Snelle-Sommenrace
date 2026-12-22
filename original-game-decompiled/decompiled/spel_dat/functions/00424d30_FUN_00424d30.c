
/* ==== FUN_00424d30 @ 00424d30 ==== 
 * signature: undefined __cdecl FUN_00424d30(int param_1, int param_2)
 * body: 00424d30-00424e06
 */

void __cdecl FUN_00424d30(int param_1,int param_2)

{
  int iVar1;
  
  if (DAT_00500202 != 0) {
    if (3 < param_2) {
      if (DAT_004f2084 < 4) {
        iVar1 = FUN_004247b0();
        if (iVar1 == -1) {
          DAT_004f2084 = 3;
          return;
        }
        FUN_00424b90(iVar1,param_1,param_2);
        DAT_004f2084 = param_2;
        DAT_004af614 = iVar1;
        return;
      }
      if (DAT_004af614 == -1) {
        FUN_00483730((byte *)s__s___d__No_current_skidmark__004af710);
      }
      iVar1 = FUN_00424750(DAT_004af614);
      if (*(int *)(&DAT_004d4444 + iVar1 * 0x1910) == 0) {
        DAT_004af614 = 0xffffffff;
        DAT_004f2084 = 3;
        return;
      }
      FUN_00424c70(DAT_004af614,param_2,param_2);
    }
    DAT_004f2084 = param_2;
  }
  return;
}



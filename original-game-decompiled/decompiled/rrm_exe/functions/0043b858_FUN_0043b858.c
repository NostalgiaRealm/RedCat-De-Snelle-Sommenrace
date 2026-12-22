
/* ==== FUN_0043b858 @ 0043b858 ==== 
 * signature: undefined __cdecl FUN_0043b858(int param_1, int param_2, int param_3, int param_4, int param_5, byte * param_6)
 * body: 0043b858-0043b9ed
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0043b858(int param_1,int param_2,int param_3,int param_4,int param_5,byte *param_6)

{
  int iVar1;
  int iVar2;
  
  DAT_0047d084 = param_2;
  DAT_0047d088 = param_3;
  do {
    while( true ) {
      if (*param_6 == 0) {
        return;
      }
      if ((int)(uint)*param_6 < *(int *)(DAT_0047d0a0 + 100)) break;
      param_6 = param_6 + 1;
    }
    iVar1 = *(int *)(*(int *)(*(int *)(DAT_0047d0a0 + 0x68) + (uint)*param_6 * 0xc) + 8);
    iVar2 = *(int *)(*(int *)(*(int *)(DAT_0047d0a0 + 0x68) + (uint)*param_6 * 0xc) + 4);
    if (*param_6 == 9) {
      DAT_0047d084 = DAT_0047d084 + iVar2 + _DAT_0047d098;
    }
    else if (*param_6 == 10) {
      if (DAT_00468984 <= DAT_0047d088 + iVar1 + _DAT_0047d094) {
        return;
      }
      DAT_0047d088 = DAT_0047d088 + iVar1 + _DAT_0047d094;
      DAT_0047d084 = 0;
    }
    else {
      if (*(int *)(*(int *)(DAT_0047d0a0 + 0x68) + 8 + (uint)*param_6 * 0xc) == 1) {
        FUN_0042e798(param_1,(uint)*param_6,DAT_0047d084,DAT_0047d088,param_4,param_5);
      }
      DAT_0047d084 = DAT_0047d084 + iVar2 + _DAT_0047d098;
    }
    param_6 = param_6 + 1;
  } while (DAT_0047d084 <= DAT_00468980);
  return;
}



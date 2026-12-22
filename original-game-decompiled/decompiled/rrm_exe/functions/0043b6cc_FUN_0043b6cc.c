
/* ==== FUN_0043b6cc @ 0043b6cc ==== 
 * signature: undefined __cdecl FUN_0043b6cc(int param_1, int param_2, int param_3, byte * param_4)
 * body: 0043b6cc-0043b857
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0043b6cc(int param_1,int param_2,int param_3,byte *param_4)

{
  int iVar1;
  int iVar2;
  
  DAT_0047d084 = param_2;
  DAT_0047d088 = param_3;
  do {
    while( true ) {
      if (*param_4 == 0) {
        return;
      }
      if ((int)(uint)*param_4 < *(int *)(DAT_0047d0a0 + 100)) break;
      param_4 = param_4 + 1;
    }
    iVar1 = *(int *)(*(int *)(*(int *)(DAT_0047d0a0 + 0x68) + (uint)*param_4 * 0xc) + 8);
    iVar2 = *(int *)(*(int *)(*(int *)(DAT_0047d0a0 + 0x68) + (uint)*param_4 * 0xc) + 4);
    if (*param_4 == 9) {
      DAT_0047d084 = DAT_0047d084 + iVar2 + _DAT_0047d098;
    }
    else if (*param_4 == 10) {
      if (DAT_00468984 <= DAT_0047d088 + iVar1 + _DAT_0047d094) {
        return;
      }
      DAT_0047d088 = DAT_0047d088 + iVar1 + _DAT_0047d094;
      DAT_0047d084 = 0;
    }
    else {
      if (*(int *)(*(int *)(DAT_0047d0a0 + 0x68) + 8 + (uint)*param_4 * 0xc) == 1) {
        FUN_0042e2d8(param_1,(uint)*param_4,DAT_0047d084,DAT_0047d088);
      }
      DAT_0047d084 = DAT_0047d084 + iVar2 + _DAT_0047d098;
    }
    param_4 = param_4 + 1;
  } while (DAT_0047d084 <= DAT_00468980);
  return;
}



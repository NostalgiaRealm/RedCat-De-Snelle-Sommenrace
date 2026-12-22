
/* ==== FUN_00487610 @ 00487610 ==== 
 * signature: undefined __stdcall FUN_00487610(void)
 * body: 00487610-00487752
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00487610(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  FUN_004840d0(DAT_00530d6c);
  puVar3 = &DAT_00536028;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  DAT_00536028 = 0x20;
  iVar2 = (**(code **)(*DAT_00530d6c + 0x54))(DAT_00530d6c,&DAT_00536028);
  if (iVar2 != 0) {
    FUN_00483980(iVar2);
    FUN_00483730((byte *)s__s__d____unable_to_get_pixelform_004c649c);
  }
  if (((byte)DAT_0053602c & 0x20) == 0) {
    DAT_0053607c = 0;
    for (uVar1 = DAT_00536038; (uVar1 & 1) == 0; uVar1 = (int)uVar1 >> 1) {
      DAT_0053607c = DAT_0053607c + 1;
    }
    DAT_0053604c = 0;
    for (; (uVar1 & 1) != 0; uVar1 = (int)uVar1 >> 1) {
      DAT_0053604c = DAT_0053604c + 1;
    }
    DAT_0053605c = DAT_00536038;
    DAT_0053606c = 8 - DAT_0053604c;
    DAT_00536080 = 0;
    for (uVar1 = DAT_0053603c; (uVar1 & 1) == 0; uVar1 = (int)uVar1 >> 1) {
      DAT_00536080 = DAT_00536080 + 1;
    }
    DAT_00536050 = 0;
    for (; (uVar1 & 1) != 0; uVar1 = (int)uVar1 >> 1) {
      DAT_00536050 = DAT_00536050 + 1;
    }
    DAT_00536060 = DAT_0053603c;
    _DAT_00536070 = 8 - DAT_00536050;
    DAT_00536084 = 0;
    for (uVar1 = DAT_00536040; (uVar1 & 1) == 0; uVar1 = (int)uVar1 >> 1) {
      DAT_00536084 = DAT_00536084 + 1;
    }
    DAT_00536054 = 0;
    for (; (uVar1 & 1) != 0; uVar1 = (int)uVar1 >> 1) {
      DAT_00536054 = DAT_00536054 + 1;
    }
    DAT_00536064 = DAT_00536040;
    _DAT_00536074 = 8 - DAT_00536054;
    DAT_00536048 = 1;
    return;
  }
  DAT_00536048 = 1;
  DAT_0053608c = 0;
  return;
}



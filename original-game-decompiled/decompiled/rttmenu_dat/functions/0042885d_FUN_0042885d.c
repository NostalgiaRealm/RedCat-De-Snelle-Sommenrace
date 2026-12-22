
/* ==== FUN_0042885d @ 0042885d ==== 
 * signature: undefined4 __fastcall FUN_0042885d(int param_1, byte * param_2)
 * body: 0042885d-0042885f
 */

undefined4 __fastcall FUN_0042885d(int param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  undefined4 in_EAX;
  uint uVar3;
  byte in_AF;
  
  bVar2 = (byte)in_EAX;
  *param_2 = bVar2;
  bVar1 = 9 < (bVar2 & 0xf) | in_AF;
  uVar3 = CONCAT31((int3)((uint)in_EAX >> 8),bVar2 + bVar1 * -6) & 0xffffff0f;
  bVar2 = (byte)uVar3;
  *param_2 = bVar2;
  *param_2 = bVar2;
  *param_2 = bVar2;
  *param_2 = bVar2;
  (&stack0xfffffff8)
  [CONCAT22((short)(uVar3 >> 0x10),CONCAT11((char)((uint)in_EAX >> 8) - bVar1,bVar2))] =
       (&stack0xfffffff8)
       [CONCAT22((short)(uVar3 >> 0x10),CONCAT11((char)((uint)in_EAX >> 8) - bVar1,bVar2))] + bVar2;
  if (DAT_0047361c == 0) {
    DAT_00473600 = LocalAlloc(0x40,param_1 * 0xd8);
    if (DAT_00473600 == (HLOCAL)0x0) {
      FUN_00423d00((byte *)s__s__d____not_enough_memory_to_re_00465a3c);
      return 2000;
    }
    DAT_00473618 = 0;
    DAT_0047361c = 1;
    DAT_00473614 = param_1;
  }
  return 0;
}




/* ==== FUN_0040eff0 @ 0040eff0 ==== 
 * signature: undefined4 * __cdecl FUN_0040eff0(int param_1)
 * body: 0040eff0-0040f086
 */

undefined4 * __cdecl FUN_0040eff0(int param_1)

{
  undefined4 in_EAX;
  undefined1 *puVar1;
  undefined4 uVar2;
  float10 fVar3;
  
  if (param_1 < 3) {
    puVar1 = (undefined1 *)
             CONCAT31((int3)((uint)(param_1 * 0x13) >> 8),(&DAT_004a92c5)[param_1 * 0x72]);
  }
  else {
    puVar1 = (undefined1 *)CONCAT31((int3)((uint)in_EAX >> 8),DAT_00500659);
  }
  if ((char)puVar1 != '\0') {
    fVar3 = FUN_00464ae0(0x509578);
    if (fVar3 - (float10)*(float *)(&DAT_004ca048 + param_1 * 0xe1) < (float10)1.0) {
      uVar2 = FUN_004425d0(&DAT_00508f70,param_1 + 8);
      return (undefined4 *)CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    if (2 < param_1) {
      DAT_00500659 = 0;
      (&DAT_004ca047)[param_1 * 0xe1] = 0;
      return &DAT_00500600;
    }
    puVar1 = &DAT_004a92c5 + param_1 * 0x72;
    *puVar1 = 0;
    (&DAT_004ca047)[param_1 * 0xe1] = 0;
  }
  return (undefined4 *)((uint)puVar1 & 0xffffff00);
}



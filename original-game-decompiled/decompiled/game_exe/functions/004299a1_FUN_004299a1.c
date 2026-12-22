
/* ==== FUN_004299a1 @ 004299a1 ==== 
 * signature: int __fastcall FUN_004299a1(undefined4 param_1, char param_2)
 * body: 004299a1-004299a3
 */

int __fastcall FUN_004299a1(undefined4 param_1,char param_2)

{
  char *pcVar1;
  short in_AX;
  char unaff_BH;
  longlong lVar2;
  undefined4 uStack00000009;
  
  cRam3d004299 = cRam3d004299 + param_2 + '\x01';
  cRam7b004299 = cRam7b004299 + unaff_BH;
  pcVar1 = (char *)(in_AX + -0x67);
  *pcVar1 = *pcVar1 + (char)((ushort)in_AX >> 8);
  pcVar1 = (char *)(in_AX + -0x246f6f70);
  *pcVar1 = *pcVar1 + (char)(in_AX >> 7) + '\x02';
  lVar2 = __ftol();
  uStack00000009 = (undefined4)lVar2;
  lVar2 = __ftol();
  return (int)lVar2 * 1000;
}



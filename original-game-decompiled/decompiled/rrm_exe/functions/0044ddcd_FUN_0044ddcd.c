
/* ==== FUN_0044ddcd @ 0044ddcd ==== 
 * signature: undefined __cdecl FUN_0044ddcd(int param_1)
 * body: 0044ddcd-0044de39
 */

void __cdecl FUN_0044ddcd(int param_1)

{
  SIZE_T SVar1;
  int *piVar2;
  
  SVar1 = FUN_00450544(DAT_0047ed70);
  if (SVar1 < (uint)((int)DAT_0047ed6c + (4 - (int)DAT_0047ed70))) {
    SVar1 = FUN_00450544(DAT_0047ed70);
    piVar2 = FUN_00450424(DAT_0047ed70,(uint *)(SVar1 + 0x10));
    if (piVar2 == (int *)0x0) {
      return;
    }
    DAT_0047ed6c = piVar2 + ((int)DAT_0047ed6c - (int)DAT_0047ed70 >> 2);
    DAT_0047ed70 = piVar2;
  }
  *DAT_0047ed6c = param_1;
  DAT_0047ed6c = DAT_0047ed6c + 1;
  return;
}



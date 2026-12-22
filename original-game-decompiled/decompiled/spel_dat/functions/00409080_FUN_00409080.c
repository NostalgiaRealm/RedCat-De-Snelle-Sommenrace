
/* ==== FUN_00409080 @ 00409080 ==== 
 * signature: undefined4 __cdecl FUN_00409080(int param_1)
 * body: 00409080-00409102
 */

undefined4 __cdecl FUN_00409080(int param_1)

{
  float *pfVar1;
  char *pcVar2;
  float10 fVar3;
  
  pcVar2 = (char *)FUN_00407900(param_1);
  if (pcVar2 != (char *)0xffffffff) {
    pfVar1 = (float *)(param_1 * 0xc4 + 0x90 + DAT_00509728);
    fVar3 = FUN_00464af0(0x509578);
    *pfVar1 = (float)((float10)*pfVar1 -
                     fVar3 * (float10)*(float *)(param_1 * 0xc4 + 0x90 + DAT_00509728) *
                     (float10)20.0);
    FUN_00408fe0(pcVar2);
    FUN_00408f50((int)pcVar2);
    if ((*(uint *)(&DAT_004cad7c + (int)pcVar2 * 0x24) & 0x2000) != 0) {
      FUN_00406ba0(param_1);
    }
  }
  return 1;
}



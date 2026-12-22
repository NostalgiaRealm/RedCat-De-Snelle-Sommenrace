
/* ==== FUN_004114af @ 004114af ==== 
 * signature: bool __cdecl FUN_004114af(byte * param_1, undefined1 * param_2)
 * body: 004114af-00411523
 */

bool __cdecl FUN_004114af(byte *param_1,undefined1 *param_2)

{
  int iVar1;
  byte local_10c [4];
  CHAR local_108 [260];
  
  FUN_00440583(param_1,local_10c,(byte *)0x0,(byte *)0x0,(byte *)0x0);
  FUN_0043fed5(local_108,0x103,(byte *)s__s_s__s_0045b20c);
  iVar1 = FUN_0044053f(local_108,0);
  if (iVar1 != -1) {
    *param_2 = 1;
  }
  return iVar1 == -1;
}




/* ==== FUN_00413467 @ 00413467 ==== 
 * signature: int __cdecl FUN_00413467(int param_1)
 * body: 00413467-004134a8
 */

int __cdecl FUN_00413467(int param_1)

{
  if ((param_1 < 0) || (100 < param_1)) {
    FUN_00423d00((byte *)s__s__d___illegal_volume_ratio_0045bf20);
  }
  return (param_1 * 0x125c) / 100 + -5000;
}



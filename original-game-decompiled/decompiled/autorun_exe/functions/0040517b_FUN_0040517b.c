
/* ==== FUN_0040517b @ 0040517b ==== 
 * signature: int __register FUN_0040517b(int param_1, undefined4 param_2, byte param_3)
 * body: 0040517b-00405196
 */

int FUN_0040517b(int param_1,undefined4 param_2,byte param_3)

{
  if ((char)param_3 < ' ') {
    return param_1 << (param_3 & 0x1f);
  }
  if ('?' < (char)param_3) {
    return 0;
  }
  return 0;
}




/* ==== FUN_00470bfc @ 00470bfc ==== 
 * signature: undefined4 __stdcall FUN_00470bfc(void)
 * body: 00470bfc-00470c14
 */

undefined4 FUN_00470bfc(void)

{
  uint in_EAX;
  
  if ((in_EAX & 0x80000) != 0) {
    return 7;
  }
  return 1;
}



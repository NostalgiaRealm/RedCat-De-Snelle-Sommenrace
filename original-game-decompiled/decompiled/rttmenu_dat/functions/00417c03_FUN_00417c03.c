
/* ==== FUN_00417c03 @ 00417c03 ==== 
 * signature: undefined1 * __cdecl FUN_00417c03(undefined1 * param_1)
 * body: 00417c03-00417c4e
 */

undefined1 * __cdecl FUN_00417c03(undefined1 *param_1)

{
  undefined1 *local_8;
  
  local_8 = param_1;
  do {
    switch(*local_8) {
    case 0:
    case 9:
    case 10:
    case 0x20:
      local_8 = local_8 + 1;
      break;
    default:
      return local_8;
    }
  } while( true );
}



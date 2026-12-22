
/* ==== FUN_00407690 @ 00407690 ==== 
 * signature: float10 __cdecl FUN_00407690(undefined4 param_1, byte param_2)
 * body: 00407690-00407796
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __cdecl FUN_00407690(undefined4 param_1,byte param_2)

{
  switch(param_1) {
  case 4:
    if ((param_2 & 4) != 0) {
      return (float10)DAT_004cad54 - (float10)5.0;
    }
    if ((param_2 & 8) != 0) {
      return (float10)DAT_004cad54 + (float10)5.0;
    }
    if ((param_2 & 0x10) == 0) {
      return (float10)DAT_004cad54;
    }
    goto LAB_004076d1;
  case 5:
    if ((param_2 & 4) != 0) {
      return (float10)_DAT_004cad58 - (float10)10.0;
    }
    if ((param_2 & 8) != 0) {
      return (float10)_DAT_004cad58 + (float10)10.0;
    }
    break;
  case 6:
    if ((param_2 & 4) != 0) {
      return (float10)_DAT_004cad5c - (float10)15.0;
    }
    if ((param_2 & 8) != 0) {
      return (float10)_DAT_004cad5c + (float10)15.0;
    }
    if ((param_2 & 0x10) != 0) {
      return (float10)_DAT_004cad5c + (float10)35.0;
    }
LAB_004076d1:
    return (float10)_DAT_004cad5c;
  default:
    if ((param_2 & 4) != 0) {
      return (float10)DAT_004cad54 - (float10)5.0;
    }
    if (((param_2 & 8) == 0) && ((param_2 & 0x10) != 0)) {
      return (float10)_DAT_004cad5c + (float10)20.0;
    }
    goto LAB_00407790;
  case 8:
    if ((param_2 & 4) != 0) {
      return (float10)DAT_004cad54 - (float10)5.0;
    }
    if ((param_2 & 8) != 0) goto LAB_00407790;
  }
  if ((param_2 & 0x10) != 0) {
    return (float10)_DAT_004cad5c + (float10)20.0;
  }
LAB_00407790:
  return (float10)_DAT_004cad58;
}



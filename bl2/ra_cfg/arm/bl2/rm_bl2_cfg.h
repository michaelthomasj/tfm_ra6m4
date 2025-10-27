/* generated configuration header file - do not edit */
#ifndef RM_BL2_CFG_H_
#define RM_BL2_CFG_H_
/*-----------------------------------------------------------
 * BL2 Configuration file.
 *----------------------------------------------------------*/

#include "bsp_api.h"

/* Common macro for FSP header files. There is also a corresponding FSP_FOOTER macro at the end of this file. */
FSP_HEADER

/* This macro is used to determine if BL2 is used in the system (for memory_region_limits memory_regions) */
#define BL2
/* This macro is used to determine if the current project is a BL2 project */
#define BL2_PROJECT

#define CFG_DATA_FLASH_OTP_NV_COUNTERS_AREA_OFFSET (BSP_FEATURE_FLASH_DATA_FLASH_START)

#define TFM_SPM_LOG_LEVEL 0
#define PLATFORM_DEFAULT_NV_COUNTERS 1
#define PLATFORM_DEFAULT_OTP

#define OTP_WRITEABLE
#define TFM_DUMMY_PROVISIONING

/* Common macro for FSP header files. There is also a corresponding FSP_HEADER macro at the top of this file. */
FSP_FOOTER
#endif /* RM_BL2_CFG_H_ */

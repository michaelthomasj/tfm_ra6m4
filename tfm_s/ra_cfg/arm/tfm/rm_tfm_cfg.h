/* generated configuration header file - do not edit */
#ifndef RM_TFM_CFG_H_
#define RM_TFM_CFG_H_
/*-----------------------------------------------------------
 * TFM Configuration file.
 *----------------------------------------------------------*/

#include "bsp_api.h"

/* Common macro for FSP header files. There is also a corresponding FSP_FOOTER macro at the end of this file. */
FSP_HEADER

#define RM_TFM_PORT_MCUBOOT_CFG "../../bl2/ra_cfg/mcu-tools/include/mcuboot_config/mcuboot_config.h"
#include RM_TFM_PORT_MCUBOOT_CFG

#if (0)
        #define TFM_CORE_DEBUG (0)
        #endif

#define TFM_SPM_LOG_LEVEL (0)
#define TFM_PARTITION_LOG_LEVEL (0)

#define CFG_UART_DEBUG_ENABLE (0)

#define CFG_SECURE_RAM_SIZE            (0x20000)

#define CFG_DATA_FLASH_OTP_NV_COUNTERS_AREA_OFFSET (BSP_FEATURE_FLASH_DATA_FLASH_START)

#define BL2

#ifdef MCUBOOT_MEASURED_BOOT
        #define BOOT_DATA_AVAILABLE
        #endif

//TFM Config

#define CONFIG_TFM_ENABLE_CTX_MGMT
#define CONFIG_TFM_ENABLE_MEMORY_PROTECT
#define TFM_ISOLATION_LEVEL (2)
#define TFM_PARTITION_CRYPTO
#define TFM_PARTITION_INITIAL_ATTESTATION
#define TFM_PARTITION_INTERNAL_TRUSTED_STORAGE
#define TFM_PARTITION_FIRMWARE_UPDATE
#define TFM_PARTITION_PLATFORM
#define TFM_PSA_API
#define CONFIG_TFM_BUILDING_SPE
#define PLATFORM_DEFAULT_OTP
#define OTP_WRITEABLE
#define CONFIG_TFM_PARTITION_META
#define CRYPTO_NV_SEED                    0
#define CRYPTO_HW_ACCELERATOR
#define CONFIG_TFM_FLOAT_ABI              0
#define PLATFORM_DEFAULT_NV_COUNTERS      1

#define CONFIG_TFM_USE_TRUSTZONE
#define TFM_PARTITION_NS_AGENT_TZ

#define ATTEST_KEY_BITS    256U
#define FWU_DEVICE_CONFIG_FILE         "tfm_fwu_config.h"
#define PROJECT_CONFIG_HEADER_FILE     "config_profile_medium.h" 

//initial_attestation

#define T_COSE_DISABLE_CONTENT_TYPE
#define T_COSE_DISABLE_ES384
#define T_COSE_DISABLE_ES512
#define T_COSE_DISABLE_SIGN_VERIFY_TESTS
#define T_COSE_USE_PSA_CRYPTO
#define T_COSE_USE_PSA_CRYPTO_FROM_TFM

//its

#define CFG_DATA_FLASH_ITS_AREA_OFFSET  (0x08001000)
#define CFG_DATA_FLASH_ITS_AREA_SIZE    (0xFC0)

#ifndef CFG_TFM_ITS_SECTORS_PER_BLOCK
#define CFG_TFM_ITS_SECTORS_PER_BLOCK   (8)
#endif

#ifndef CFG_TFM_ITS_MAX_ASSET_SIZE
#define CFG_TFM_ITS_MAX_ASSET_SIZE      (512)
#endif

#ifndef CFG_TFM_ITS_NUM_ASSETS
#define CFG_TFM_ITS_NUM_ASSETS          (4)
#endif

#ifndef CFG_TFM_ITS_DONT_CREATE_FLASH_LAYOUT
#define ITS_CREATE_FLASH_LAYOUT         (1)
#endif

//crypto
#define PLATFORM_DEFAULT_CRYPTO_KEYS

#define TFM_CRYPTO_ENGINE_MBEDTLS

#define TFM_CRYPTO_IOVEC_BUFFER_SIZE   (0x1400)
#define TFM_CRYPTO_ENGINE_BUF_SIZE     (0x4000)

/* Common macro for FSP header files. There is also a corresponding FSP_HEADER macro at the top of this file. */
FSP_FOOTER
#endif /* RM_TFM_CFG_H_ */

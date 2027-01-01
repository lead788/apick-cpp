// 자동 생성 파일입니다. tools/generate.js 로 다시 만드세요. 직접 고치지 마세요.
#pragma once
#include <cstddef>

namespace apick {

enum class BodyKind { Json, Form };
enum class OutputKind { Json, Binary, Auto };

struct ServiceDef {
	const char* name;
	const char* endpoint;
	const char* method;
	BodyKind body;
	OutputKind output;
	long timeout_ms;
	const char* filename;
};

namespace services {
inline constexpr ServiceDef businessDetails{"businessDetails", "/rest/biz_detail", "POST", BodyKind::Form, OutputKind::Json, 50000, nullptr};
inline constexpr ServiceDef ventureBusiness{"ventureBusiness", "/rest/venture_biz_info", "POST", BodyKind::Form, OutputKind::Json, 50000, nullptr};
inline constexpr ServiceDef ecommerceRegistration{"ecommerceRegistration", "/rest/ecommerce_registration", "POST", BodyKind::Form, OutputKind::Json, 25000, nullptr};
inline constexpr ServiceDef trackParcel{"trackParcel", "/rest/parcel_tracking", "POST", BodyKind::Form, OutputKind::Json, 30000, nullptr};
inline constexpr ServiceDef trackParcelAuto{"trackParcelAuto", "/rest/parcel_tracking_auto", "POST", BodyKind::Form, OutputKind::Json, 30000, nullptr};
inline constexpr ServiceDef validateEmail{"validateEmail", "/rest/check_email_valid", "POST", BodyKind::Form, OutputKind::Json, 20000, nullptr};
inline constexpr ServiceDef validatePhone{"validatePhone", "/rest/check_phone_valid", "POST", BodyKind::Form, OutputKind::Json, 20000, nullptr};
inline constexpr ServiceDef holidays{"holidays", "/rest/holiday_info", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef searchAddress{"searchAddress", "/rest/search_juso", "POST", BodyKind::Form, OutputKind::Json, 20000, nullptr};
inline constexpr ServiceDef vehicleModelInfo{"vehicleModelInfo", "/rest/vehicle_model_info", "POST", BodyKind::Form, OutputKind::Json, 20000, nullptr};
inline constexpr ServiceDef vehicleCatalog{"vehicleCatalog", "/rest/vehicle_catalog", "POST", BodyKind::Form, OutputKind::Json, 20000, nullptr};
inline constexpr ServiceDef ocr{"ocr", "/rest/ocr", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef readBusinessDocument{"readBusinessDocument", "/rest/business_doc_ocr", "POST", BodyKind::Form, OutputKind::Json, 40000, nullptr};
inline constexpr ServiceDef faceSimilarity{"faceSimilarity", "/rest/face_similarity", "POST", BodyKind::Form, OutputKind::Json, 65000, nullptr};
inline constexpr ServiceDef maskResidentNumber{"maskResidentNumber", "/rest/hide_rrn", "POST", BodyKind::Form, OutputKind::Binary, 35000, "masked.png"};
inline constexpr ServiceDef maskResidenceCard{"maskResidenceCard", "/rest/identity_document_residence_card", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef maskPassport{"maskPassport", "/rest/identity_document_passport", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef maskIdCard{"maskIdCard", "/rest/identity_document_id_card", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef maskDriverLicense{"maskDriverLicense", "/rest/identity_document_driver_license", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef dnsLookup{"dnsLookup", "/rest/nslookup", "POST", BodyKind::Form, OutputKind::Json, 16000, nullptr};
inline constexpr ServiceDef geolocate{"geolocate", "/rest/location", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef whois{"whois", "/rest/whois", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef googleSearch{"googleSearch", "/rest/google_search", "POST", BodyKind::Form, OutputKind::Json, 50000, nullptr};
inline constexpr ServiceDef googleImageSearch{"googleImageSearch", "/rest/google_image_search", "POST", BodyKind::Form, OutputKind::Json, 50000, nullptr};
inline constexpr ServiceDef googleNewsSearch{"googleNewsSearch", "/rest/google_news_search", "POST", BodyKind::Form, OutputKind::Json, 50000, nullptr};
inline constexpr ServiceDef googleShoppingSearch{"googleShoppingSearch", "/rest/google_shopping_search", "POST", BodyKind::Form, OutputKind::Json, 50000, nullptr};
inline constexpr ServiceDef googleMapsSearch{"googleMapsSearch", "/rest/google_maps_search", "POST", BodyKind::Form, OutputKind::Json, 100000, nullptr};
inline constexpr ServiceDef googleRankCheck{"googleRankCheck", "/rest/google_rank_check", "POST", BodyKind::Form, OutputKind::Json, 50000, nullptr};
inline constexpr ServiceDef instagramProfile{"instagramProfile", "/rest/instagram_profile", "POST", BodyKind::Form, OutputKind::Json, 110000, nullptr};
inline constexpr ServiceDef instagramPost{"instagramPost", "/rest/instagram_post", "POST", BodyKind::Form, OutputKind::Json, 110000, nullptr};
inline constexpr ServiceDef tiktokProfile{"tiktokProfile", "/rest/tiktok_profile", "POST", BodyKind::Form, OutputKind::Json, 110000, nullptr};
inline constexpr ServiceDef amazonProduct{"amazonProduct", "/rest/amazon_product", "POST", BodyKind::Form, OutputKind::Json, 110000, nullptr};
inline constexpr ServiceDef xProfile{"xProfile", "/rest/x_profile", "POST", BodyKind::Form, OutputKind::Json, 110000, nullptr};
inline constexpr ServiceDef xPost{"xPost", "/rest/x_post", "POST", BodyKind::Form, OutputKind::Json, 110000, nullptr};
inline constexpr ServiceDef coupangProduct{"coupangProduct", "/rest/coupang_product", "POST", BodyKind::Form, OutputKind::Json, 110000, nullptr};
inline constexpr ServiceDef naverShoppingProduct{"naverShoppingProduct", "/rest/naver_shopping_product", "POST", BodyKind::Form, OutputKind::Json, 110000, nullptr};
inline constexpr ServiceDef linkedinProfile{"linkedinProfile", "/rest/linkedin_profile", "POST", BodyKind::Form, OutputKind::Json, 110000, nullptr};
inline constexpr ServiceDef linkedinCompany{"linkedinCompany", "/rest/linkedin_company", "POST", BodyKind::Form, OutputKind::Json, 110000, nullptr};
inline constexpr ServiceDef linkedinJob{"linkedinJob", "/rest/linkedin_job", "POST", BodyKind::Form, OutputKind::Json, 110000, nullptr};
inline constexpr ServiceDef courtAuction{"courtAuction", "/rest/court_auction", "POST", BodyKind::Form, OutputKind::Json, 45000, nullptr};
inline constexpr ServiceDef courtAuctionSearch{"courtAuctionSearch", "/rest/court_auction_search", "POST", BodyKind::Form, OutputKind::Json, 20000, nullptr};
inline constexpr ServiceDef courtAuctionChanges{"courtAuctionChanges", "/rest/court_auction_changes", "POST", BodyKind::Form, OutputKind::Json, 20000, nullptr};
inline constexpr ServiceDef courtAuctionPhotos{"courtAuctionPhotos", "/rest/court_auction_photos", "POST", BodyKind::Form, OutputKind::Json, 30000, nullptr};
inline constexpr ServiceDef courtAuctionDocs{"courtAuctionDocs", "/rest/court_auction_docs", "POST", BodyKind::Form, OutputKind::Json, 30000, nullptr};
inline constexpr ServiceDef courtAuctionDocsStatus{"courtAuctionDocsStatus", "/rest/court_auction_docs/status", "POST", BodyKind::Form, OutputKind::Json, 20000, nullptr};
inline constexpr ServiceDef courtAuctionAppraisal{"courtAuctionAppraisal", "/rest/court_auction_appraisal", "POST", BodyKind::Form, OutputKind::Json, 30000, nullptr};
inline constexpr ServiceDef courtAuctionAppraisalStatus{"courtAuctionAppraisalStatus", "/rest/court_auction_appraisal/status", "POST", BodyKind::Form, OutputKind::Json, 20000, nullptr};
inline constexpr ServiceDef courtAuctionJob{"courtAuctionJob", "/rest/court_auction_jobs/{jobId}", "GET", BodyKind::Form, OutputKind::Json, 20000, nullptr};
inline constexpr ServiceDef courtAuctionJobFile{"courtAuctionJobFile", "/rest/court_auction_jobs/{jobId}/file", "GET", BodyKind::Form, OutputKind::Binary, 120000, "court_auction_file"};
inline constexpr ServiceDef bidNotice{"bidNotice", "/rest/bid_notice", "POST", BodyKind::Form, OutputKind::Json, 45000, nullptr};
inline constexpr ServiceDef bidAward{"bidAward", "/rest/bid_award", "POST", BodyKind::Form, OutputKind::Json, 45000, nullptr};
inline constexpr ServiceDef dartDisclosure{"dartDisclosure", "/rest/dart_disclosure", "POST", BodyKind::Form, OutputKind::Json, 30000, nullptr};
inline constexpr ServiceDef dartCompany{"dartCompany", "/rest/dart_company", "POST", BodyKind::Form, OutputKind::Json, 30000, nullptr};
inline constexpr ServiceDef dartFinancials{"dartFinancials", "/rest/dart_financials", "POST", BodyKind::Form, OutputKind::Json, 30000, nullptr};
inline constexpr ServiceDef rtmsTrade{"rtmsTrade", "/rest/rtms_trade", "POST", BodyKind::Form, OutputKind::Json, 45000, nullptr};
inline constexpr ServiceDef rtmsRent{"rtmsRent", "/rest/rtms_rent", "POST", BodyKind::Form, OutputKind::Json, 45000, nullptr};
inline constexpr ServiceDef registryDocVerify{"registryDocVerify", "/rest/registry_doc_verify", "POST", BodyKind::Form, OutputKind::Json, 30000, nullptr};
inline constexpr ServiceDef registryPdfParse{"registryPdfParse", "/rest/registry_pdf_parse", "POST", BodyKind::Form, OutputKind::Json, 65000, nullptr};
inline constexpr ServiceDef corpFinance{"corpFinance", "/rest/corp_finance", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef buildingRegister{"buildingRegister", "/rest/bldrgst", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef appReviews{"appReviews", "/rest/app_reviews", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef vehicleEmission{"vehicleEmission", "/rest/vehicle_emission", "POST", BodyKind::Form, OutputKind::Json, 25000, nullptr};
inline constexpr ServiceDef exchangeRate{"exchangeRate", "/rest/exchange_rate", "POST", BodyKind::Form, OutputKind::Json, 25000, nullptr};
inline constexpr ServiceDef vehicleRecall{"vehicleRecall", "/rest/vehicle_recall", "POST", BodyKind::Form, OutputKind::Json, 45000, nullptr};
inline constexpr ServiceDef hipassUnpaid{"hipassUnpaid", "/rest/hipass_unpaid", "POST", BodyKind::Form, OutputKind::Json, 30000, nullptr};
inline constexpr ServiceDef buildingUseCheck{"buildingUseCheck", "/rest/building_use_check", "POST", BodyKind::Form, OutputKind::Json, 40000, nullptr};
inline constexpr ServiceDef registryOwnerMatch{"registryOwnerMatch", "/rest/registry_owner_match", "POST", BodyKind::Form, OutputKind::Json, 30000, nullptr};
inline constexpr ServiceDef registrySecuredRights{"registrySecuredRights", "/rest/registry_secured_rights", "POST", BodyKind::Form, OutputKind::Json, 30000, nullptr};
inline constexpr ServiceDef registryRestrictions{"registryRestrictions", "/rest/registry_restrictions", "POST", BodyKind::Form, OutputKind::Json, 30000, nullptr};
inline constexpr ServiceDef jeonseRegistryCheck{"jeonseRegistryCheck", "/rest/pkg_jeonse_registry_check", "POST", BodyKind::Form, OutputKind::Json, 45000, nullptr};
inline constexpr ServiceDef debarredCheck{"debarredCheck", "/rest/debarred_check", "POST", BodyKind::Form, OutputKind::Json, 30000, nullptr};
inline constexpr ServiceDef vehicleFloodCheck{"vehicleFloodCheck", "/rest/vehicle_flood_check", "POST", BodyKind::Form, OutputKind::Json, 45000, nullptr};
inline constexpr ServiceDef vehicleRecallCheck{"vehicleRecallCheck", "/rest/vehicle_recall_check", "POST", BodyKind::Form, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef usedCarCheck{"usedCarCheck", "/rest/pkg_used_car_check", "POST", BodyKind::Form, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef registryTrustCheck{"registryTrustCheck", "/rest/registry_trust_check", "POST", BodyKind::Form, OutputKind::Json, 30000, nullptr};
inline constexpr ServiceDef registrySharedOwnership{"registrySharedOwnership", "/rest/registry_shared_ownership", "POST", BodyKind::Form, OutputKind::Json, 30000, nullptr};
inline constexpr ServiceDef buildingAgeCheck{"buildingAgeCheck", "/rest/building_age_check", "POST", BodyKind::Form, OutputKind::Json, 40000, nullptr};
inline constexpr ServiceDef bizActiveCheck{"bizActiveCheck", "/rest/biz_active_check", "POST", BodyKind::Form, OutputKind::Json, 40000, nullptr};
inline constexpr ServiceDef bizCeoMatch{"bizCeoMatch", "/rest/biz_ceo_match", "POST", BodyKind::Form, OutputKind::Json, 40000, nullptr};
inline constexpr ServiceDef partnerOnboardingCheck{"partnerOnboardingCheck", "/rest/pkg_partner_onboarding", "POST", BodyKind::Form, OutputKind::Json, 45000, nullptr};
inline constexpr ServiceDef saleRegistryCheck{"saleRegistryCheck", "/rest/pkg_sale_registry_check", "POST", BodyKind::Form, OutputKind::Json, 45000, nullptr};
inline constexpr ServiceDef vehicleTaxCalc{"vehicleTaxCalc", "/rest/vehicle_tax_calc", "POST", BodyKind::Form, OutputKind::Json, 15000, nullptr};
inline constexpr ServiceDef geoStandardize{"geoStandardize", "/rest/geo_standardize", "POST", BodyKind::Json, OutputKind::Json, 30000, nullptr};
inline constexpr ServiceDef geoBatchGeocode{"geoBatchGeocode", "/rest/geo_batch_geocode", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef geoReverse{"geoReverse", "/rest/geo_reverse", "POST", BodyKind::Json, OutputKind::Json, 25000, nullptr};
inline constexpr ServiceDef geoAddressSearch{"geoAddressSearch", "/rest/geo_address_search", "POST", BodyKind::Json, OutputKind::Json, 30000, nullptr};
inline constexpr ServiceDef geoPlaceSearch{"geoPlaceSearch", "/rest/geo_place_search", "POST", BodyKind::Json, OutputKind::Json, 30000, nullptr};
inline constexpr ServiceDef geoAdminCode{"geoAdminCode", "/rest/geo_admin_code", "POST", BodyKind::Json, OutputKind::Json, 25000, nullptr};
inline constexpr ServiceDef geoCompareAddress{"geoCompareAddress", "/rest/geo_compare_address", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef geoMeasure{"geoMeasure", "/rest/geo_measure", "POST", BodyKind::Json, OutputKind::Json, 25000, nullptr};
inline constexpr ServiceDef geoGeojsonAnalyze{"geoGeojsonAnalyze", "/rest/geo_geojson_analyze", "POST", BodyKind::Json, OutputKind::Json, 25000, nullptr};
inline constexpr ServiceDef geoAddressQuality{"geoAddressQuality", "/rest/geo_address_quality", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef geoAddressAutocomplete{"geoAddressAutocomplete", "/rest/geo_address_autocomplete", "POST", BodyKind::Json, OutputKind::Json, 25000, nullptr};
inline constexpr ServiceDef geoDistrictBoundary{"geoDistrictBoundary", "/rest/geo_district_boundary", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef geoNeighborhood{"geoNeighborhood", "/rest/geo_neighborhood", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef registryRealestateSearch{"registryRealestateSearch", "/rest/registry_realestate_search", "POST", BodyKind::Form, OutputKind::Json, 125000, nullptr};
inline constexpr ServiceDef registryCorporateSearch{"registryCorporateSearch", "/rest/registry_corporate_search", "POST", BodyKind::Form, OutputKind::Json, 125000, nullptr};
inline constexpr ServiceDef createRegistryRealestateJob{"createRegistryRealestateJob", "/rest/registry_realestate_jobs", "POST", BodyKind::Form, OutputKind::Binary, 200000, "registry.pdf"};
inline constexpr ServiceDef createRegistryCorporateJob{"createRegistryCorporateJob", "/rest/registry_corporate_jobs", "POST", BodyKind::Form, OutputKind::Binary, 200000, "registry.pdf"};
inline constexpr ServiceDef screenshot{"screenshot", "/rest/url_screenshot", "POST", BodyKind::Form, OutputKind::Binary, 75000, "screenshot.jpeg"};
inline constexpr ServiceDef youtubeMetadata{"youtubeMetadata", "/rest/youtube_metadata", "POST", BodyKind::Form, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef youtubeThumbnail{"youtubeThumbnail", "/rest/youtube_thumbnail", "POST", BodyKind::Form, OutputKind::Binary, 60000, "thumbnail.jpg"};
inline constexpr ServiceDef youtubeSubtitleList{"youtubeSubtitleList", "/rest/youtube_subtitle_list", "POST", BodyKind::Form, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef youtubeSubtitle{"youtubeSubtitle", "/rest/youtube_subtitle", "POST", BodyKind::Form, OutputKind::Binary, 60000, "subtitle.vtt"};
inline constexpr ServiceDef youtubeSearch{"youtubeSearch", "/rest/youtube_search", "POST", BodyKind::Form, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef youtubeChannel{"youtubeChannel", "/rest/youtube_channel", "POST", BodyKind::Form, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef youtubePlaylist{"youtubePlaylist", "/rest/youtube_playlist", "POST", BodyKind::Form, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef youtubeHashtag{"youtubeHashtag", "/rest/youtube_hashtag", "POST", BodyKind::Form, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef youtubeComments{"youtubeComments", "/rest/youtube_comments", "POST", BodyKind::Form, OutputKind::Json, 120000, nullptr};
inline constexpr ServiceDef createTtsJob{"createTtsJob", "/rest/tts/jobs", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef createVideoJob{"createVideoJob", "/rest/seedance/jobs", "POST", BodyKind::Form, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef htmlToPdf{"htmlToPdf", "/rest/html_to_pdf", "POST", BodyKind::Form, OutputKind::Binary, 25000, "document.pdf"};
inline constexpr ServiceDef documentCreate{"documentCreate", "/rest/document_create", "POST", BodyKind::Json, OutputKind::Json, 30000, nullptr};
inline constexpr ServiceDef documentList{"documentList", "/rest/document_list", "POST", BodyKind::Json, OutputKind::Json, 30000, nullptr};
inline constexpr ServiceDef documentGet{"documentGet", "/rest/document_get", "POST", BodyKind::Json, OutputKind::Json, 30000, nullptr};
inline constexpr ServiceDef documentUpdate{"documentUpdate", "/rest/document_update", "POST", BodyKind::Json, OutputKind::Json, 30000, nullptr};
inline constexpr ServiceDef documentDelete{"documentDelete", "/rest/document_delete", "POST", BodyKind::Json, OutputKind::Json, 30000, nullptr};
inline constexpr ServiceDef documentAiWrite{"documentAiWrite", "/rest/document_ai_write", "POST", BodyKind::Json, OutputKind::Json, 65000, nullptr};
inline constexpr ServiceDef documentQuote{"documentQuote", "/rest/document_quote", "POST", BodyKind::Json, OutputKind::Json, 30000, nullptr};
inline constexpr ServiceDef documentDownload{"documentDownload", "/rest/document_download", "POST", BodyKind::Json, OutputKind::Binary, 30000, "document.docx"};
inline constexpr ServiceDef documentQuota{"documentQuota", "/rest/document_quota", "POST", BodyKind::Json, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef documentTemplate{"documentTemplate", "/rest/document_template", "POST", BodyKind::Json, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef documentTemplates{"documentTemplates", "/rest/document_templates", "POST", BodyKind::Json, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef documentAssist{"documentAssist", "/rest/document_assist", "POST", BodyKind::Json, OutputKind::Json, 65000, nullptr};
inline constexpr ServiceDef documentReview{"documentReview", "/rest/document_review", "POST", BodyKind::Json, OutputKind::Json, 65000, nullptr};
inline constexpr ServiceDef documentAttachmentList{"documentAttachmentList", "/rest/document_attachment_list", "POST", BodyKind::Json, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef documentAttachmentAdd{"documentAttachmentAdd", "/rest/document_attachment_add", "POST", BodyKind::Json, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef documentAttachmentRemove{"documentAttachmentRemove", "/rest/document_attachment_remove", "POST", BodyKind::Json, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef documentDownloadBundle{"documentDownloadBundle", "/rest/document_download_bundle", "POST", BodyKind::Json, OutputKind::Binary, 60000, "document.zip"};
inline constexpr ServiceDef documentDownloadPdf{"documentDownloadPdf", "/rest/document_download_pdf", "POST", BodyKind::Json, OutputKind::Binary, 60000, "document.pdf"};
inline constexpr ServiceDef documentWorkflowQuote{"documentWorkflowQuote", "/rest/document_workflow_quote", "POST", BodyKind::Json, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef documentWorkflowStart{"documentWorkflowStart", "/rest/document_workflow_start", "POST", BodyKind::Json, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef documentWorkflowGet{"documentWorkflowGet", "/rest/document_workflow_get", "POST", BodyKind::Json, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef documentWorkflowAnswer{"documentWorkflowAnswer", "/rest/document_workflow_answer", "POST", BodyKind::Json, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef documentWorkflowApply{"documentWorkflowApply", "/rest/document_workflow_apply", "POST", BodyKind::Json, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef documentWorkflowCancel{"documentWorkflowCancel", "/rest/document_workflow_cancel", "POST", BodyKind::Json, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef documentVerify{"documentVerify", "/rest/document_verify", "POST", BodyKind::Json, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef documentFinalize{"documentFinalize", "/rest/document_finalize", "POST", BodyKind::Json, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef formDocument{"formDocument", "/rest/form_document", "POST", BodyKind::Json, OutputKind::Binary, 40000, "document.pdf"};
inline constexpr ServiceDef formBundle{"formBundle", "/rest/form_document_batch", "POST", BodyKind::Form, OutputKind::Binary, 120000, "forms_bundle.zip"};
inline constexpr ServiceDef formList{"formList", "/rest/form_list", "POST", BodyKind::Form, OutputKind::Json, 20000, nullptr};
inline constexpr ServiceDef formFields{"formFields", "/rest/form_fields", "POST", BodyKind::Form, OutputKind::Json, 20000, nullptr};
inline constexpr ServiceDef formPreview{"formPreview", "/rest/form_preview", "POST", BodyKind::Form, OutputKind::Json, 20000, nullptr};
inline constexpr ServiceDef formAiFill{"formAiFill", "/rest/form_ai_fill", "POST", BodyKind::Json, OutputKind::Json, 45000, nullptr};
inline constexpr ServiceDef jsonToExcel{"jsonToExcel", "/rest/json_to_excel", "POST", BodyKind::Form, OutputKind::Binary, 45000, "data.xlsx"};
inline constexpr ServiceDef summarize{"summarize", "/rest/llm/text_summary", "POST", BodyKind::Form, OutputKind::Json, 75000, nullptr};
inline constexpr ServiceDef polish{"polish", "/rest/llm/text_polish", "POST", BodyKind::Form, OutputKind::Json, 105000, nullptr};
inline constexpr ServiceDef generateImages{"generateImages", "/rest/image-generation/generate", "POST", BodyKind::Form, OutputKind::Json, 190000, nullptr};
inline constexpr ServiceDef requestEmployment{"requestEmployment", "/rest/req_employment", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestPersonalIncome{"requestPersonalIncome", "/rest/req_personal_income", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestNpsJoinHistory{"requestNpsJoinHistory", "/rest/req_nps_join_history", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestNpsDeductionCert{"requestNpsDeductionCert", "/rest/req_nps_deduction_cert", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestNpsCareerHistory{"requestNpsCareerHistory", "/rest/req_nps_career_history", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestNpsJoinCert{"requestNpsJoinCert", "/rest/req_nps_join_cert", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestNpsCareerCert{"requestNpsCareerCert", "/rest/req_nps_career_cert", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestNpsLumpSumCert{"requestNpsLumpSumCert", "/rest/req_nps_lump_sum_cert", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestNpsRehabilitationCert{"requestNpsRehabilitationCert", "/rest/req_nps_rehabilitation_cert", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestNpsPensionTaxCert{"requestNpsPensionTaxCert", "/rest/req_nps_pension_tax_cert", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestNpsPensionPaymentCert{"requestNpsPensionPaymentCert", "/rest/req_nps_pension_payment_cert", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestNpsMemberCert{"requestNpsMemberCert", "/rest/req_nps_member_cert", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestNpsPaidCert{"requestNpsPaidCert", "/rest/req_nps_paid_cert", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestNpsContributionUnpaidCert{"requestNpsContributionUnpaidCert", "/rest/req_nps_contribution_unpaid_cert", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestDrivingLicense{"requestDrivingLicense", "/rest/req_driving_license", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestDrivingLicenseValid{"requestDrivingLicenseValid", "/rest/req_driving_license_valid", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestHealthCheckup{"requestHealthCheckup", "/rest/req_health_checkup", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestCashReceiptDeduction{"requestCashReceiptDeduction", "/rest/req_cash_receipt_deduction", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestTaxReturnHistory{"requestTaxReturnHistory", "/rest/req_tax_return_history", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestIncomeAmountCert{"requestIncomeAmountCert", "/rest/req_income_amount_cert", "POST", BodyKind::Form, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef requestPensionCreditCert{"requestPensionCreditCert", "/rest/req_pension_credit_cert", "POST", BodyKind::Form, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef requestFactCert{"requestFactCert", "/rest/req_fact_cert", "POST", BodyKind::Form, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef requestTaxClearanceCert{"requestTaxClearanceCert", "/rest/req_tax_clearance_cert", "POST", BodyKind::Form, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef requestIncomeCertBundle{"requestIncomeCertBundle", "/rest/req_income_cert_bundle", "POST", BodyKind::Form, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef requestBusinessCertBundle{"requestBusinessCertBundle", "/rest/req_business_cert_bundle", "POST", BodyKind::Form, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef requestBusinessRegistrationCert{"requestBusinessRegistrationCert", "/rest/req_business_registration_cert", "POST", BodyKind::Form, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef requestVatTaxBaseCert{"requestVatTaxBaseCert", "/rest/req_vat_tax_base_cert", "POST", BodyKind::Form, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef requestFinancialStatementCert{"requestFinancialStatementCert", "/rest/req_financial_statement_cert", "POST", BodyKind::Form, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef requestClosureCert{"requestClosureCert", "/rest/req_closure_cert", "POST", BodyKind::Form, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef requestResidentRegistration{"requestResidentRegistration", "/rest/req_resident_registration", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestResidentRegistrationCho{"requestResidentRegistrationCho", "/rest/req_resident_registration_cho", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestGov24Bundle{"requestGov24Bundle", "/rest/req_gov24_bundle", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestVehicleRegisterDoc{"requestVehicleRegisterDoc", "/rest/req_vehicle_register_doc", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestNpsBundle{"requestNpsBundle", "/rest/req_nps_bundle", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestHometaxBundle{"requestHometaxBundle", "/rest/req_hometax_bundle", "POST", BodyKind::Form, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef requestHometaxBizBundle{"requestHometaxBizBundle", "/rest/req_hometax_biz_bundle", "POST", BodyKind::Form, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef requestEfineLicenseInfo{"requestEfineLicenseInfo", "/rest/req_efine_license_info", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestEfinePenaltyPoints{"requestEfinePenaltyPoints", "/rest/req_efine_penalty_points", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestEfineLicenseSuspension{"requestEfineLicenseSuspension", "/rest/req_efine_license_suspension", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestEfineLicenseIncapacity{"requestEfineLicenseIncapacity", "/rest/req_efine_license_incapacity", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestEfineInternationalLicense{"requestEfineInternationalLicense", "/rest/req_efine_international_license", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestEfineMuinList{"requestEfineMuinList", "/rest/req_efine_muin_list", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestEfineFineUnpaid{"requestEfineFineUnpaid", "/rest/req_efine_fine_unpaid", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestEfineFinePaid{"requestEfineFinePaid", "/rest/req_efine_fine_paid", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestEfinePenaltyUnpaid{"requestEfinePenaltyUnpaid", "/rest/req_efine_penalty_unpaid", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestEfinePenaltyPaid{"requestEfinePenaltyPaid", "/rest/req_efine_penalty_paid", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestEfineViolationCheck{"requestEfineViolationCheck", "/rest/req_efine_violation_check", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestEfineAccidentConfirm{"requestEfineAccidentConfirm", "/rest/req_efine_accident_confirm", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestEfineBundle{"requestEfineBundle", "/rest/req_efine_bundle", "POST", BodyKind::Form, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef requestEmploymentInsuranceBurden{"requestEmploymentInsuranceBurden", "/rest/req_employment_insurance_burden", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestGwangjuWaterBill{"requestGwangjuWaterBill", "/rest/req_gwangju_water_bill", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestTechCertVerify{"requestTechCertVerify", "/rest/req_tech_cert_verify", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestSocialInsuranceWorkplace{"requestSocialInsuranceWorkplace", "/rest/req_social_insurance_workplace", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestNhisPremiumStatus{"requestNhisPremiumStatus", "/rest/req_nhis_premium_status", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestAccidentFree7y{"requestAccidentFree7y", "/rest/req_accident_free_7y", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestFranchiseSalesTotal{"requestFranchiseSalesTotal", "/rest/req_franchise_sales_total", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestBizPurchaseTotal{"requestBizPurchaseTotal", "/rest/req_biz_purchase_total", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestConsumerUsageTotal{"requestConsumerUsageTotal", "/rest/req_consumer_usage_total", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestStandardPayHistory{"requestStandardPayHistory", "/rest/req_standard_pay_history", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestPassportStatus{"requestPassportStatus", "/rest/req_passport_status", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestPassportHistory{"requestPassportHistory", "/rest/req_passport_history", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef webScrape{"webScrape", "/rest/web_scrape", "POST", BodyKind::Json, OutputKind::Json, 90000, nullptr};
inline constexpr ServiceDef webReader{"webReader", "/rest/web_reader", "POST", BodyKind::Json, OutputKind::Json, 90000, nullptr};
inline constexpr ServiceDef webMap{"webMap", "/rest/web_map", "POST", BodyKind::Json, OutputKind::Json, 90000, nullptr};
inline constexpr ServiceDef webLinks{"webLinks", "/rest/web_links", "POST", BodyKind::Json, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef webMetadata{"webMetadata", "/rest/web_metadata", "POST", BodyKind::Json, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef webSitemap{"webSitemap", "/rest/web_sitemap", "POST", BodyKind::Json, OutputKind::Json, 90000, nullptr};
inline constexpr ServiceDef webParsePdf{"webParsePdf", "/rest/web_parse_pdf", "POST", BodyKind::Json, OutputKind::Json, 90000, nullptr};
inline constexpr ServiceDef webDiff{"webDiff", "/rest/web_diff", "POST", BodyKind::Json, OutputKind::Json, 90000, nullptr};
inline constexpr ServiceDef webExtract{"webExtract", "/rest/web_extract", "POST", BodyKind::Json, OutputKind::Json, 120000, nullptr};
inline constexpr ServiceDef webSiteSearch{"webSiteSearch", "/rest/web_site_search", "POST", BodyKind::Json, OutputKind::Json, 120000, nullptr};
inline constexpr ServiceDef webSearch{"webSearch", "/rest/web_search", "POST", BodyKind::Json, OutputKind::Json, 180000, nullptr};
inline constexpr ServiceDef webCrawl{"webCrawl", "/rest/web_crawl", "POST", BodyKind::Json, OutputKind::Json, 180000, nullptr};
inline constexpr ServiceDef webBatchScrape{"webBatchScrape", "/rest/web_batch_scrape", "POST", BodyKind::Json, OutputKind::Json, 180000, nullptr};
inline constexpr ServiceDef priceWatch{"priceWatch", "/rest/price_watch", "POST", BodyKind::Json, OutputKind::Json, 90000, nullptr};
inline constexpr ServiceDef subsidyProgram{"subsidyProgram", "/rest/subsidy_program", "POST", BodyKind::Json, OutputKind::Json, 90000, nullptr};
inline constexpr ServiceDef companyNews{"companyNews", "/rest/company_news", "POST", BodyKind::Json, OutputKind::Json, 90000, nullptr};
inline constexpr ServiceDef realestateNews{"realestateNews", "/rest/realestate_news", "POST", BodyKind::Json, OutputKind::Json, 90000, nullptr};
inline constexpr ServiceDef getWebJob{"getWebJob", "/rest/web_jobs/status", "GET", BodyKind::Form, OutputKind::Json, 30000, nullptr};
inline constexpr ServiceDef webLlmstxt{"webLlmstxt", "/rest/web_llmstxt", "POST", BodyKind::Json, OutputKind::Json, 150000, nullptr};
inline constexpr ServiceDef webResearch{"webResearch", "/rest/web_research", "POST", BodyKind::Json, OutputKind::Json, 200000, nullptr};
inline constexpr ServiceDef firecrawlScrape{"firecrawlScrape", "/rest/v1/scrape", "POST", BodyKind::Json, OutputKind::Json, 90000, nullptr};
inline constexpr ServiceDef firecrawlMap{"firecrawlMap", "/rest/v1/map", "POST", BodyKind::Json, OutputKind::Json, 90000, nullptr};
inline constexpr ServiceDef firecrawlCrawl{"firecrawlCrawl", "/rest/v1/crawl", "POST", BodyKind::Json, OutputKind::Json, 180000, nullptr};
inline constexpr ServiceDef firecrawlSearch{"firecrawlSearch", "/rest/v1/search", "POST", BodyKind::Json, OutputKind::Json, 120000, nullptr};
inline constexpr ServiceDef firecrawlBatchScrape{"firecrawlBatchScrape", "/rest/v1/batch/scrape", "POST", BodyKind::Json, OutputKind::Json, 180000, nullptr};
inline constexpr ServiceDef firecrawlExtract{"firecrawlExtract", "/rest/v1/extract", "POST", BodyKind::Json, OutputKind::Json, 180000, nullptr};
inline constexpr ServiceDef jinaSearch{"jinaSearch", "/rest/jina/search", "GET", BodyKind::Form, OutputKind::Json, 120000, nullptr};
inline constexpr ServiceDef firecrawlLlmstxt{"firecrawlLlmstxt", "/rest/v2/llmstxt", "POST", BodyKind::Json, OutputKind::Json, 150000, nullptr};
inline constexpr ServiceDef firecrawlDeepResearch{"firecrawlDeepResearch", "/rest/v2/deep-research", "POST", BodyKind::Json, OutputKind::Json, 200000, nullptr};
inline constexpr ServiceDef jinaReaderPost{"jinaReaderPost", "/rest/r", "POST", BodyKind::Json, OutputKind::Json, 90000, nullptr};
inline constexpr ServiceDef jinaDeepSearch{"jinaDeepSearch", "/rest/deepsearch/v1/chat/completions", "POST", BodyKind::Json, OutputKind::Json, 200000, nullptr};
inline constexpr ServiceDef publicPrice{"publicPrice", "/rest/public_price", "POST", BodyKind::Json, OutputKind::Json, 63000, nullptr};
inline constexpr ServiceDef courtAuctionAddress{"courtAuctionAddress", "/rest/court_auction_address", "POST", BodyKind::Json, OutputKind::Json, 30000, nullptr};
inline constexpr ServiceDef courtAuctionEstimate{"courtAuctionEstimate", "/rest/court_auction_estimate", "POST", BodyKind::Json, OutputKind::Json, 30000, nullptr};
inline constexpr ServiceDef courtAuctionStats{"courtAuctionStats", "/rest/court_auction_stats", "POST", BodyKind::Json, OutputKind::Json, 30000, nullptr};
inline constexpr ServiceDef courtAuctionMarket{"courtAuctionMarket", "/rest/court_auction_market", "POST", BodyKind::Json, OutputKind::Json, 40000, nullptr};
inline constexpr ServiceDef courtAuctionRights{"courtAuctionRights", "/rest/court_auction_rights", "POST", BodyKind::Json, OutputKind::Json, 63000, nullptr};
inline constexpr ServiceDef courtAuctionReport{"courtAuctionReport", "/rest/court_auction_report", "POST", BodyKind::Json, OutputKind::Json, 70000, nullptr};
inline constexpr ServiceDef courtAuctionAi{"courtAuctionAi", "/rest/court_auction_ai", "POST", BodyKind::Json, OutputKind::Json, 78000, nullptr};
inline constexpr ServiceDef courtAuctionBidCalc{"courtAuctionBidCalc", "/rest/court_auction_bid_calc", "POST", BodyKind::Json, OutputKind::Json, 30000, nullptr};
inline constexpr ServiceDef courtAuctionBatch{"courtAuctionBatch", "/rest/court_auction_batch", "POST", BodyKind::Json, OutputKind::Json, 130000, nullptr};
inline constexpr ServiceDef courtAuctionBrief{"courtAuctionBrief", "/rest/court_auction_brief", "POST", BodyKind::Json, OutputKind::Json, 70000, nullptr};
inline constexpr ServiceDef courtAuctionRecommend{"courtAuctionRecommend", "/rest/court_auction_recommend", "POST", BodyKind::Json, OutputKind::Json, 78000, nullptr};
inline constexpr ServiceDef courtAuctionCompare{"courtAuctionCompare", "/rest/court_auction_compare", "POST", BodyKind::Json, OutputKind::Json, 100000, nullptr};
inline constexpr ServiceDef courtAuctionInvestment{"courtAuctionInvestment", "/rest/court_auction_investment", "POST", BodyKind::Json, OutputKind::Json, 30000, nullptr};
inline constexpr ServiceDef courtAuctionMarketReport{"courtAuctionMarketReport", "/rest/court_auction_market_report", "POST", BodyKind::Json, OutputKind::Json, 85000, nullptr};
inline constexpr ServiceDef geocode{"geocode", "/rest/geocode", "POST", BodyKind::Json, OutputKind::Json, 55000, nullptr};
inline constexpr ServiceDef bizSearchPro{"bizSearchPro", "/rest/biz_search_pro", "POST", BodyKind::Json, OutputKind::Json, 33000, nullptr};
inline constexpr ServiceDef bizSearchMarketing{"bizSearchMarketing", "/rest/biz_search_marketing", "POST", BodyKind::Json, OutputKind::Json, 33000, nullptr};
inline constexpr ServiceDef bizSearchMobile{"bizSearchMobile", "/rest/biz_search_mobile", "POST", BodyKind::Json, OutputKind::Json, 33000, nullptr};
inline constexpr ServiceDef bizSearchEmail{"bizSearchEmail", "/rest/biz_search_email", "POST", BodyKind::Json, OutputKind::Json, 33000, nullptr};
inline constexpr ServiceDef bizSearchSeller{"bizSearchSeller", "/rest/biz_search_seller", "POST", BodyKind::Json, OutputKind::Json, 33000, nullptr};
inline constexpr ServiceDef bizSearchFresh{"bizSearchFresh", "/rest/biz_search_fresh", "POST", BodyKind::Json, OutputKind::Json, 33000, nullptr};
inline constexpr ServiceDef bizSearchClosed{"bizSearchClosed", "/rest/biz_search_closed", "POST", BodyKind::Json, OutputKind::Json, 33000, nullptr};
inline constexpr ServiceDef bizSearchFood{"bizSearchFood", "/rest/biz_search_food", "POST", BodyKind::Json, OutputKind::Json, 33000, nullptr};
inline constexpr ServiceDef bizSearchCafe{"bizSearchCafe", "/rest/biz_search_cafe", "POST", BodyKind::Json, OutputKind::Json, 33000, nullptr};
inline constexpr ServiceDef bizSearchMedical{"bizSearchMedical", "/rest/biz_search_medical", "POST", BodyKind::Json, OutputKind::Json, 33000, nullptr};
inline constexpr ServiceDef bizSearchBeauty{"bizSearchBeauty", "/rest/biz_search_beauty", "POST", BodyKind::Json, OutputKind::Json, 33000, nullptr};
inline constexpr ServiceDef bizSearchAcademy{"bizSearchAcademy", "/rest/biz_search_academy", "POST", BodyKind::Json, OutputKind::Json, 33000, nullptr};
inline constexpr ServiceDef bizSearchFactory{"bizSearchFactory", "/rest/biz_search_factory", "POST", BodyKind::Json, OutputKind::Json, 33000, nullptr};
inline constexpr ServiceDef bizSearchIt{"bizSearchIt", "/rest/biz_search_it", "POST", BodyKind::Json, OutputKind::Json, 33000, nullptr};
inline constexpr ServiceDef bizSearchConstruction{"bizSearchConstruction", "/rest/biz_search_construction", "POST", BodyKind::Json, OutputKind::Json, 33000, nullptr};
inline constexpr ServiceDef bizSearchRealty{"bizSearchRealty", "/rest/biz_search_realty", "POST", BodyKind::Json, OutputKind::Json, 33000, nullptr};
inline constexpr ServiceDef bizSearchRegion{"bizSearchRegion", "/rest/biz_search_region", "POST", BodyKind::Json, OutputKind::Json, 33000, nullptr};
inline constexpr ServiceDef bizSearchNearby{"bizSearchNearby", "/rest/biz_search_nearby", "POST", BodyKind::Json, OutputKind::Json, 33000, nullptr};
inline constexpr ServiceDef bizSearchScale{"bizSearchScale", "/rest/biz_search_scale", "POST", BodyKind::Json, OutputKind::Json, 33000, nullptr};
inline constexpr ServiceDef bizSearchFinance{"bizSearchFinance", "/rest/biz_search_finance", "POST", BodyKind::Json, OutputKind::Json, 33000, nullptr};
inline constexpr ServiceDef bizSearchVenture{"bizSearchVenture", "/rest/biz_search_venture", "POST", BodyKind::Json, OutputKind::Json, 33000, nullptr};
inline constexpr ServiceDef bizSearchProcurement{"bizSearchProcurement", "/rest/biz_search_procurement", "POST", BodyKind::Json, OutputKind::Json, 33000, nullptr};
inline constexpr ServiceDef bizSearchStats{"bizSearchStats", "/rest/biz_search_stats", "POST", BodyKind::Json, OutputKind::Json, 33000, nullptr};
inline constexpr ServiceDef bizPackageLead{"bizPackageLead", "/rest/biz_package_lead", "POST", BodyKind::Json, OutputKind::Json, 33000, nullptr};
inline constexpr ServiceDef bizPackageCompany{"bizPackageCompany", "/rest/biz_package_company", "POST", BodyKind::Json, OutputKind::Json, 33000, nullptr};
inline constexpr ServiceDef bizPackageRegion{"bizPackageRegion", "/rest/biz_package_region", "POST", BodyKind::Json, OutputKind::Json, 33000, nullptr};
inline constexpr ServiceDef bizBulkMatch{"bizBulkMatch", "/rest/biz_bulk_match", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef bizAddressHistory{"bizAddressHistory", "/rest/biz_address_history", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef bizWorkforce{"bizWorkforce", "/rest/biz_workforce", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef bizBidProfile{"bizBidProfile", "/rest/biz_bid_profile", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef bizChangeFeed{"bizChangeFeed", "/rest/biz_change_feed", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef bizDataFile{"bizDataFile", "/rest/biz_data_file", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef vehicleVin{"vehicleVin", "/rest/vehicle_vin", "POST", BodyKind::Json, OutputKind::Json, 30000, nullptr};
inline constexpr ServiceDef vehicleMaintenanceKit{"vehicleMaintenanceKit", "/rest/vehicle_maintenance_kit", "POST", BodyKind::Json, OutputKind::Json, 30000, nullptr};
inline constexpr ServiceDef ipIntel{"ipIntel", "/rest/ip_intel", "POST", BodyKind::Json, OutputKind::Json, 40000, nullptr};
inline constexpr ServiceDef requestFamilyCertBasic{"requestFamilyCertBasic", "/rest/req_family_cert_basic", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestFamilyCertFamily{"requestFamilyCertFamily", "/rest/req_family_cert_family", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestFamilyCertMarriage{"requestFamilyCertMarriage", "/rest/req_family_cert_marriage", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestFamilyCertBasicDetail{"requestFamilyCertBasicDetail", "/rest/req_family_cert_basic_detail", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestFamilyCertFamilyDetail{"requestFamilyCertFamilyDetail", "/rest/req_family_cert_family_detail", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestFamilyCertMarriageDetail{"requestFamilyCertMarriageDetail", "/rest/req_family_cert_marriage_detail", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestFamilyCertAdoption{"requestFamilyCertAdoption", "/rest/req_family_cert_adoption", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestFamilyCertAdoptionDetail{"requestFamilyCertAdoptionDetail", "/rest/req_family_cert_adoption_detail", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestFamilyCertFullAdoption{"requestFamilyCertFullAdoption", "/rest/req_family_cert_full_adoption", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestFamilyCertFullAdoptionDetail{"requestFamilyCertFullAdoptionDetail", "/rest/req_family_cert_full_adoption_detail", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestNhisPaymentCertificate{"requestNhisPaymentCertificate", "/rest/req_nhis_payment_certificate", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestWithholdingSubmitHistory{"requestWithholdingSubmitHistory", "/rest/req_withholding_submit_history", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestWageIncomeStatement{"requestWageIncomeStatement", "/rest/req_wage_income_statement", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestVehicleOwnerVerify{"requestVehicleOwnerVerify", "/rest/req_vehicle_owner_verify", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestImmigrationFactCert{"requestImmigrationFactCert", "/rest/req_immigration_fact_cert", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestNhisBundle{"requestNhisBundle", "/rest/req_nhis_bundle", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestFamilyCertBundle{"requestFamilyCertBundle", "/rest/req_family_cert_bundle", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestNpsCertBundle{"requestNpsCertBundle", "/rest/req_nps_cert_bundle", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestNpsInsolvencyBundle{"requestNpsInsolvencyBundle", "/rest/req_nps_insolvency_bundle", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestPkgDriverHiringCheck{"requestPkgDriverHiringCheck", "/rest/req_pkg_driver_hiring_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestPkgCareerVerification{"requestPkgCareerVerification", "/rest/req_pkg_career_verification", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestPkgYearEndTaxCheck{"requestPkgYearEndTaxCheck", "/rest/req_pkg_year_end_tax_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestPkgPersonalRehabilitationCheck{"requestPkgPersonalRehabilitationCheck", "/rest/req_pkg_personal_rehabilitation_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestPkgBusinessLoanCheck{"requestPkgBusinessLoanCheck", "/rest/req_pkg_business_loan_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestPkgBusinessClosureCheck{"requestPkgBusinessClosureCheck", "/rest/req_pkg_business_closure_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestPkgRentalEligibilityCheck{"requestPkgRentalEligibilityCheck", "/rest/req_pkg_rental_eligibility_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestPkgTrafficAccidentCheck{"requestPkgTrafficAccidentCheck", "/rest/req_pkg_traffic_accident_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestPkgHealthcareCheck{"requestPkgHealthcareCheck", "/rest/req_pkg_healthcare_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestPkgVatFilingCheck{"requestPkgVatFilingCheck", "/rest/req_pkg_vat_filing_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestPkgFranchiseSalesCheck{"requestPkgFranchiseSalesCheck", "/rest/req_pkg_franchise_sales_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestPkgCounterpartyDocsCheck{"requestPkgCounterpartyDocsCheck", "/rest/req_pkg_counterparty_docs_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef vehicleTotalCheck{"vehicleTotalCheck", "/rest/pkg_vehicle_total_check", "POST", BodyKind::Json, OutputKind::Json, 90000, nullptr};
inline constexpr ServiceDef realestateTotalCheck{"realestateTotalCheck", "/rest/pkg_realestate_total_check", "POST", BodyKind::Json, OutputKind::Json, 90000, nullptr};
inline constexpr ServiceDef threatIpCheck{"threatIpCheck", "/rest/threat_ip_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef threatWalletCheck{"threatWalletCheck", "/rest/threat_wallet_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef threatPhoneCheck{"threatPhoneCheck", "/rest/threat_phone_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef threatIpList{"threatIpList", "/rest/threat_ip_list", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef ipThreat{"ipThreat", "/rest/ip_threat", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef ipThreatBulk{"ipThreatBulk", "/rest/ip_threat/bulk", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef ipThreatFeed{"ipThreatFeed", "/rest/ip_threat/feed", "POST", BodyKind::Json, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef registryAiAnalysis{"registryAiAnalysis", "/rest/registry_ai_analysis", "POST", BodyKind::Json, OutputKind::Auto, 145000, "registry_ai_report.pdf"};
inline constexpr ServiceDef registryRealestateAi{"registryRealestateAi", "/rest/registry_realestate_ai", "POST", BodyKind::Json, OutputKind::Auto, 240000, "registry_ai_report.pdf"};
inline constexpr ServiceDef courtAuctionRightsAiRequest{"courtAuctionRightsAiRequest", "/rest/court_auction_rights_ai/request", "POST", BodyKind::Json, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef courtAuctionRightsAiResult{"courtAuctionRightsAiResult", "/rest/court_auction_rights_ai/result", "POST", BodyKind::Json, OutputKind::Auto, 120000, "court_auction_rights_ai.pdf"};
inline constexpr ServiceDef courtAuctionRightsAi{"courtAuctionRightsAi", "/rest/court_auction_rights_ai", "POST", BodyKind::Json, OutputKind::Auto, 600000, "court_auction_rights_ai.pdf"};
inline constexpr ServiceDef courtAuctionTotalAiRequest{"courtAuctionTotalAiRequest", "/rest/court_auction_total_ai/request", "POST", BodyKind::Json, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef courtAuctionTotalAiResult{"courtAuctionTotalAiResult", "/rest/court_auction_total_ai/result", "POST", BodyKind::Json, OutputKind::Auto, 120000, "court_auction_total_ai.pdf"};
inline constexpr ServiceDef courtAuctionTotalAi{"courtAuctionTotalAi", "/rest/court_auction_total_ai", "POST", BodyKind::Json, OutputKind::Auto, 600000, "court_auction_total_ai.pdf"};
inline constexpr ServiceDef dartFinancialTrend{"dartFinancialTrend", "/rest/dart_financial_trend", "POST", BodyKind::Json, OutputKind::Json, 45000, nullptr};
inline constexpr ServiceDef dartOwnership{"dartOwnership", "/rest/dart_ownership", "POST", BodyKind::Json, OutputKind::Json, 45000, nullptr};
inline constexpr ServiceDef dartCompanyReport{"dartCompanyReport", "/rest/dart_company_report", "POST", BodyKind::Json, OutputKind::Json, 45000, nullptr};
inline constexpr ServiceDef registryRisk{"registryRisk", "/rest/registry_risk", "POST", BodyKind::Json, OutputKind::Json, 30000, nullptr};
inline constexpr ServiceDef leaseSafetyCheck{"leaseSafetyCheck", "/rest/lease_safety_check", "POST", BodyKind::Json, OutputKind::Json, 190000, nullptr};
inline constexpr ServiceDef counterpartyComplianceReport{"counterpartyComplianceReport", "/rest/counterparty_compliance_report", "POST", BodyKind::Json, OutputKind::Json, 190000, nullptr};
inline constexpr ServiceDef naverRank{"naverRank", "/rest/naver_rank", "POST", BodyKind::Json, OutputKind::Json, 100000, nullptr};
inline constexpr ServiceDef jobPostings{"jobPostings", "/rest/job_postings", "POST", BodyKind::Json, OutputKind::Json, 100000, nullptr};
inline constexpr ServiceDef hiringSignal{"hiringSignal", "/rest/hiring_signal", "POST", BodyKind::Json, OutputKind::Json, 115000, nullptr};
inline constexpr ServiceDef usedCarPrice{"usedCarPrice", "/rest/used_car_price", "POST", BodyKind::Json, OutputKind::Json, 115000, nullptr};
inline constexpr ServiceDef carMarketTrend{"carMarketTrend", "/rest/car_market_trend", "POST", BodyKind::Json, OutputKind::Json, 115000, nullptr};
inline constexpr ServiceDef aptSchool{"aptSchool", "/rest/apt_school", "POST", BodyKind::Json, OutputKind::Json, 100000, nullptr};
inline constexpr ServiceDef commercialZone{"commercialZone", "/rest/commercial_zone", "POST", BodyKind::Json, OutputKind::Json, 130000, nullptr};
inline constexpr ServiceDef auctionInsight{"auctionInsight", "/rest/auction_insight", "POST", BodyKind::Json, OutputKind::Json, 130000, nullptr};
inline constexpr ServiceDef callApi{"callApi", "/rest/", "POST", BodyKind::Json, OutputKind::Auto, 120000, "apick_result"};
inline constexpr ServiceDef requestNhisPremiumArrearsCheck{"requestNhisPremiumArrearsCheck", "/rest/req_nhis_premium_arrears_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestVehicleStatusCheck{"requestVehicleStatusCheck", "/rest/req_vehicle_status_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestVehicleCommercialCheck{"requestVehicleCommercialCheck", "/rest/req_vehicle_commercial_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestVehicleVinMatch{"requestVehicleVinMatch", "/rest/req_vehicle_vin_match", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestVehicleInspectionDue{"requestVehicleInspectionDue", "/rest/req_vehicle_inspection_due", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestVehicleLienCheck{"requestVehicleLienCheck", "/rest/req_vehicle_lien_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestVehicleTaxCheck{"requestVehicleTaxCheck", "/rest/req_vehicle_tax_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestVehicleInsuranceCheck{"requestVehicleInsuranceCheck", "/rest/req_vehicle_insurance_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestVehicleTuningCheck{"requestVehicleTuningCheck", "/rest/req_vehicle_tuning_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestVehicleTotalLossCheck{"requestVehicleTotalLossCheck", "/rest/req_vehicle_total_loss_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestLocalTaxArrearsCheck{"requestLocalTaxArrearsCheck", "/rest/req_local_tax_arrears_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestLandlordTaxArrearsCheck{"requestLandlordTaxArrearsCheck", "/rest/req_landlord_tax_arrears_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestBuildingOwnerMatch{"requestBuildingOwnerMatch", "/rest/req_building_owner_match", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef registryCaseStatus{"registryCaseStatus", "/rest/registry_case_status", "POST", BodyKind::Json, OutputKind::Json, 125000, nullptr};
inline constexpr ServiceDef sanctionsScreening{"sanctionsScreening", "/rest/sanctions_screening", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef geoIntelPopulation{"geoIntelPopulation", "/rest/geo_intel_population", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef geoIntelHousehold{"geoIntelHousehold", "/rest/geo_intel_household", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef geoIntelCompany{"geoIntelCompany", "/rest/geo_intel_company", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef geoIntelBoundary{"geoIntelBoundary", "/rest/geo_intel_boundary", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef geoIntelTranscoord{"geoIntelTranscoord", "/rest/geo_intel_transcoord", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef geoIntelReverse{"geoIntelReverse", "/rest/geo_intel_reverse", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef geoIntelLivingPop{"geoIntelLivingPop", "/rest/geo_intel_living_pop", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef geoIntelLivingPopDistrict{"geoIntelLivingPopDistrict", "/rest/geo_intel_living_pop_district", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef geoIntelEstSales{"geoIntelEstSales", "/rest/geo_intel_est_sales", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef geoIntelSubwayFlow{"geoIntelSubwayFlow", "/rest/geo_intel_subway_flow", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef bizDensity{"bizDensity", "/rest/biz_density", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef bizIndustryMix{"bizIndustryMix", "/rest/biz_industry_mix", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef bizOpenClose{"bizOpenClose", "/rest/biz_open_close", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef bizCompetitors{"bizCompetitors", "/rest/biz_competitors", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef bizVacancyScan{"bizVacancyScan", "/rest/biz_vacancy_scan", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef bizStatusLookup{"bizStatusLookup", "/rest/biz_status_lookup", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef bizSurvivalStats{"bizSurvivalStats", "/rest/biz_survival_stats", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef bizCompare{"bizCompare", "/rest/biz_compare", "POST", BodyKind::Json, OutputKind::Json, 40000, nullptr};
inline constexpr ServiceDef bizHeatGrid{"bizHeatGrid", "/rest/biz_heat_grid", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef bizNewStores{"bizNewStores", "/rest/biz_new_stores", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef auctionLocationBrief{"auctionLocationBrief", "/rest/auction_location_brief", "POST", BodyKind::Json, OutputKind::Json, 45000, nullptr};
inline constexpr ServiceDef buildingAreaCheck{"buildingAreaCheck", "/rest/building_area_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef landZoningCheck{"landZoningCheck", "/rest/land_zoning_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef buildingSeismicCheck{"buildingSeismicCheck", "/rest/building_seismic_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef buildingParkingElevatorCheck{"buildingParkingElevatorCheck", "/rest/building_parking_elevator_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef accountHolderMatch{"accountHolderMatch", "/rest/account_holder_match", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef buildingProfileAutofill{"buildingProfileAutofill", "/rest/building_profile_autofill", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef bizInvoiceReady{"bizInvoiceReady", "/rest/biz_invoice_ready", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef bizRegistrySummary{"bizRegistrySummary", "/rest/biz_registry_summary", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef bizMonthlySalesEstimate{"bizMonthlySalesEstimate", "/rest/biz_monthly_sales_estimate", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef webPageDiffCheck{"webPageDiffCheck", "/rest/web_page_diff_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef jeonseRatioCheck{"jeonseRatioCheck", "/rest/jeonse_ratio_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef bizDensityCheck{"bizDensityCheck", "/rest/biz_density_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef vinDecodeCheck{"vinDecodeCheck", "/rest/vin_decode_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef tireSizeMatch{"tireSizeMatch", "/rest/tire_size_match", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef webhookSignatureVerify{"webhookSignatureVerify", "/rest/webhook_signature_verify", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef businessDocValid{"businessDocValid", "/rest/business_doc_valid", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef docStructReady{"docStructReady", "/rest/doc_struct_ready", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef docSchemaExtract{"docSchemaExtract", "/rest/doc_schema_extract", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef contractClauseExtract{"contractClauseExtract", "/rest/contract_clause_extract", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef textTranslate{"textTranslate", "/rest/text_translate", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef textEmbedding{"textEmbedding", "/rest/text_embedding", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef aptPriceTrend{"aptPriceTrend", "/rest/apt_price_trend", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef seoulPoptimeReport{"seoulPoptimeReport", "/rest/seoul_poptime_report", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef seoulPopCompare{"seoulPopCompare", "/rest/seoul_pop_compare", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef seoulPopTrend{"seoulPopTrend", "/rest/seoul_pop_trend", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef geoAgeStructure{"geoAgeStructure", "/rest/geo_age_structure", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef geoExtinctionIndex{"geoExtinctionIndex", "/rest/geo_extinction_index", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef seoulSubwayCrowdCheck{"seoulSubwayCrowdCheck", "/rest/seoul_subway_crowd_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef seoulPopEveningCheck{"seoulPopEveningCheck", "/rest/seoul_pop_evening_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef bizOpenCloseCheck{"bizOpenCloseCheck", "/rest/biz_open_close_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef bizSurvivalCheck{"bizSurvivalCheck", "/rest/biz_survival_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef bizVacancyCheck{"bizVacancyCheck", "/rest/biz_vacancy_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef bizStatusCheck{"bizStatusCheck", "/rest/biz_status_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef bizAreaCompare{"bizAreaCompare", "/rest/biz_area_compare", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef bizNewStoresCheck{"bizNewStoresCheck", "/rest/biz_new_stores_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef tollFare{"tollFare", "/rest/toll_fare", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef chargingStation{"chargingStation", "/rest/charging_station", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef corpOutlineLookup{"corpOutlineLookup", "/rest/corp_outline_lookup", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef bizLicenseLookup{"bizLicenseLookup", "/rest/biz_license_lookup", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef bidContractLookup{"bidContractLookup", "/rest/bid_contract_lookup", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef ipGeoBasic{"ipGeoBasic", "/rest/ip_geo_basic", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef ipGeoDetail{"ipGeoDetail", "/rest/ip_geo_detail", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef ipAsn{"ipAsn", "/rest/ip_asn", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef ipIsp{"ipIsp", "/rest/ip_isp", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef ipDomain{"ipDomain", "/rest/ip_domain", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef ipConnectionType{"ipConnectionType", "/rest/ip_connection_type", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef ipNetwork{"ipNetwork", "/rest/ip_network", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef ipGeoConfidence{"ipGeoConfidence", "/rest/ip_geo_confidence", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef ipEuCheck{"ipEuCheck", "/rest/ip_eu_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef ipCompany{"ipCompany", "/rest/ip_company", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef ipVpnCheck{"ipVpnCheck", "/rest/ip_vpn_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef ipProxyCheck{"ipProxyCheck", "/rest/ip_proxy_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef ipHostingCheck{"ipHostingCheck", "/rest/ip_hosting_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef ipTorCheck{"ipTorCheck", "/rest/ip_tor_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef ipAnonymous{"ipAnonymous", "/rest/ip_anonymous", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef ipRiskScore{"ipRiskScore", "/rest/ip_risk_score", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef ipRegionPolicy{"ipRegionPolicy", "/rest/ip_region_policy", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef ipBotLikelihood{"ipBotLikelihood", "/rest/ip_bot_likelihood", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef ipGeoBatch{"ipGeoBatch", "/rest/ip_geo_batch", "POST", BodyKind::Json, OutputKind::Json, 65000, nullptr};
inline constexpr ServiceDef imageQuote{"imageQuote", "/rest/image-generation/quote", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef docStruct{"docStruct", "/rest/doc_struct", "POST", BodyKind::Json, OutputKind::Json, 185000, nullptr};
inline constexpr ServiceDef transfer1won{"transfer1won", "/rest/transfer_1won", "POST", BodyKind::Form, OutputKind::Json, 65000, nullptr};
inline constexpr ServiceDef accountRealname{"accountRealname", "/rest/account_realname", "POST", BodyKind::Form, OutputKind::Json, 65000, nullptr};
inline constexpr ServiceDef bankCode{"bankCode", "/rest/bank_code", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef seominLoanProducts{"seominLoanProducts", "/rest/seomin_loan_products", "POST", BodyKind::Json, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef fundProducts{"fundProducts", "/rest/fund_products", "POST", BodyKind::Json, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef disclosureInfo{"disclosureInfo", "/rest/disclosure_info", "POST", BodyKind::Json, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef stockIssuance{"stockIssuance", "/rest/stock_issuance", "POST", BodyKind::Json, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef governanceDisclosure{"governanceDisclosure", "/rest/governance_disclosure", "POST", BodyKind::Json, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef marketOtherDisclosure{"marketOtherDisclosure", "/rest/market_other_disclosure", "POST", BodyKind::Json, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef retirementPensionProducts{"retirementPensionProducts", "/rest/retirement_pension_products", "POST", BodyKind::Json, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef variableInsuranceProducts{"variableInsuranceProducts", "/rest/variable_insurance_products", "POST", BodyKind::Json, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef marketStatistics{"marketStatistics", "/rest/market_statistics", "POST", BodyKind::Json, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef derivativeStatistics{"derivativeStatistics", "/rest/derivative_statistics", "POST", BodyKind::Json, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef tradeFxRate{"tradeFxRate", "/rest/trade_fx_rate", "POST", BodyKind::Json, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef rentLoanRate{"rentLoanRate", "/rest/rent_loan_rate", "POST", BodyKind::Json, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef rentLoanRateBySegment{"rentLoanRateBySegment", "/rest/rent_loan_rate_by_segment", "POST", BodyKind::Json, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef uLoanRate{"uLoanRate", "/rest/u_loan_rate", "POST", BodyKind::Json, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef mortgageSalesByRegion{"mortgageSalesByRegion", "/rest/mortgage_sales_by_region", "POST", BodyKind::Json, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef corpFinancialStatements{"corpFinancialStatements", "/rest/corp_financial_statements", "POST", BodyKind::Json, OutputKind::Json, 60000, nullptr};
inline constexpr ServiceDef loanInterestRate{"loanInterestRate", "/rest/loan_interest_rate", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef intlInterestRate{"intlInterestRate", "/rest/intl_interest_rate", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef identiCard1{"identiCard1", "/rest/identi_card/1", "POST", BodyKind::Form, OutputKind::Json, 55000, nullptr};
inline constexpr ServiceDef identiCard2{"identiCard2", "/rest/identi_card/2", "POST", BodyKind::Form, OutputKind::Json, 55000, nullptr};
inline constexpr ServiceDef identiCard3{"identiCard3", "/rest/identi_card/3", "POST", BodyKind::Form, OutputKind::Json, 55000, nullptr};
inline constexpr ServiceDef identiCard4{"identiCard4", "/rest/identi_card/4", "POST", BodyKind::Form, OutputKind::Json, 55000, nullptr};
inline constexpr ServiceDef identiCard5{"identiCard5", "/rest/identi_card/5", "POST", BodyKind::Form, OutputKind::Json, 55000, nullptr};
inline constexpr ServiceDef identiCardImage1{"identiCardImage1", "/rest/identi_card_image/1", "POST", BodyKind::Form, OutputKind::Json, 65000, nullptr};
inline constexpr ServiceDef identiCardImage2{"identiCardImage2", "/rest/identi_card_image/2", "POST", BodyKind::Form, OutputKind::Json, 65000, nullptr};
inline constexpr ServiceDef identiCardImage3{"identiCardImage3", "/rest/identi_card_image/3", "POST", BodyKind::Form, OutputKind::Json, 65000, nullptr};
inline constexpr ServiceDef identiCardImage4{"identiCardImage4", "/rest/identi_card_image/4", "POST", BodyKind::Form, OutputKind::Json, 65000, nullptr};
inline constexpr ServiceDef identiCardImage5{"identiCardImage5", "/rest/identi_card_image/5", "POST", BodyKind::Form, OutputKind::Json, 65000, nullptr};
inline constexpr ServiceDef nameRrnAuth{"nameRrnAuth", "/rest/name_rrn_auth", "POST", BodyKind::Form, OutputKind::Json, 50000, nullptr};
inline constexpr ServiceDef paymentCardOcr{"paymentCardOcr", "/rest/payment_card_ocr", "POST", BodyKind::Form, OutputKind::Json, 45000, nullptr};
inline constexpr ServiceDef ocrIdenti1{"ocrIdenti1", "/rest/ocr_identi1", "POST", BodyKind::Form, OutputKind::Json, 40000, nullptr};
inline constexpr ServiceDef ocrIdenti2{"ocrIdenti2", "/rest/ocr_identi2", "POST", BodyKind::Form, OutputKind::Json, 40000, nullptr};
inline constexpr ServiceDef ocrIdenti3{"ocrIdenti3", "/rest/ocr_identi3", "POST", BodyKind::Form, OutputKind::Json, 40000, nullptr};
inline constexpr ServiceDef ocrIdenti4{"ocrIdenti4", "/rest/ocr_identi4", "POST", BodyKind::Form, OutputKind::Json, 40000, nullptr};
inline constexpr ServiceDef ocrIdenti5{"ocrIdenti5", "/rest/ocr_identi5", "POST", BodyKind::Form, OutputKind::Json, 40000, nullptr};
inline constexpr ServiceDef landRtPrice{"landRtPrice", "/rest/land_rt_price", "POST", BodyKind::Form, OutputKind::Json, 80000, nullptr};
inline constexpr ServiceDef requestPccc{"requestPccc", "/rest/req_pccc", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef getCarFlooding{"getCarFlooding", "/rest/get_car_flooding", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef getCarScrap{"getCarScrap", "/rest/get_car_scrap", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef vehicleParts{"vehicleParts", "/rest/vehicle_parts", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef vehiclePart{"vehiclePart", "/rest/vehicle_part", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef vehiclePartFit{"vehiclePartFit", "/rest/vehicle_part_fit", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef emailRiskBatch{"emailRiskBatch", "/rest/email_risk_batch", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef checkSpamNumber{"checkSpamNumber", "/rest/check_spam_number", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef info{"info", "/rest/info", "POST", BodyKind::Form, OutputKind::Json, 55000, nullptr};
inline constexpr ServiceDef debarredCompany{"debarredCompany", "/rest/debarred_company", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef landInfo{"landInfo", "/rest/land_info", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef taxCertVerify{"taxCertVerify", "/rest/tax_cert_verify", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef taxInvoiceThirdPartyCheck{"taxInvoiceThirdPartyCheck", "/rest/tax_invoice_third_party_check", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef stdPriceCommercial{"stdPriceCommercial", "/rest/std_price_commercial", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef buildingStdValue{"buildingStdValue", "/rest/building_std_value", "POST", BodyKind::Form, OutputKind::Json, 65000, nullptr};
inline constexpr ServiceDef houseMarketValue{"houseMarketValue", "/rest/house_market_value", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef propertyTradeCases{"propertyTradeCases", "/rest/property_trade_cases", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef geoSiteScore{"geoSiteScore", "/rest/geo_site_score", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef geoAddressCleanup{"geoAddressCleanup", "/rest/geo_address_cleanup", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestBuildingRegister{"requestBuildingRegister", "/rest/req_building_register", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestCashReceiptIssue{"requestCashReceiptIssue", "/rest/req_cash_receipt_issue", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestCashReceiptCancel{"requestCashReceiptCancel", "/rest/req_cash_receipt_cancel", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestCashReceiptAmend{"requestCashReceiptAmend", "/rest/req_cash_receipt_amend", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestCashReceiptList{"requestCashReceiptList", "/rest/req_cash_receipt_list", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestIncomeByPayer{"requestIncomeByPayer", "/rest/req_income_by_payer", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestIncomeDataCheck{"requestIncomeDataCheck", "/rest/req_income_data_check", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestTaxPaymentHistory{"requestTaxPaymentHistory", "/rest/req_tax_payment_history", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestKbAccountList{"requestKbAccountList", "/rest/req_kb_account_list", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestKbTransactionHistory{"requestKbTransactionHistory", "/rest/req_kb_transaction_history", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestKbBizAccountList{"requestKbBizAccountList", "/rest/req_kb_biz_account_list", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestKbBizTransactionHistory{"requestKbBizTransactionHistory", "/rest/req_kb_biz_transaction_history", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestIbkAccountList{"requestIbkAccountList", "/rest/req_ibk_account_list", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestIbkTransactionHistory{"requestIbkTransactionHistory", "/rest/req_ibk_transaction_history", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestIbkBizAccountList{"requestIbkBizAccountList", "/rest/req_ibk_biz_account_list", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestIbkBizTransactionHistory{"requestIbkBizTransactionHistory", "/rest/req_ibk_biz_transaction_history", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestHanaAccountList{"requestHanaAccountList", "/rest/req_hana_account_list", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestHanaTransactionHistory{"requestHanaTransactionHistory", "/rest/req_hana_transaction_history", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestHanaBizAccountList{"requestHanaBizAccountList", "/rest/req_hana_biz_account_list", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestHanaBizTransactionHistory{"requestHanaBizTransactionHistory", "/rest/req_hana_biz_transaction_history", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestNhAccountList{"requestNhAccountList", "/rest/req_nh_account_list", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestNhTransactionHistory{"requestNhTransactionHistory", "/rest/req_nh_transaction_history", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestKbAccountDetail{"requestKbAccountDetail", "/rest/req_kb_account_detail", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestKbBizAccountDetail{"requestKbBizAccountDetail", "/rest/req_kb_biz_account_detail", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestIbkAccountDetail{"requestIbkAccountDetail", "/rest/req_ibk_account_detail", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestIbkBizAccountDetail{"requestIbkBizAccountDetail", "/rest/req_ibk_biz_account_detail", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestHanaAccountDetail{"requestHanaAccountDetail", "/rest/req_hana_account_detail", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestHanaBizAccountDetail{"requestHanaBizAccountDetail", "/rest/req_hana_biz_account_detail", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestNhAccountDetail{"requestNhAccountDetail", "/rest/req_nh_account_detail", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestKbTransferLimit{"requestKbTransferLimit", "/rest/req_kb_transfer_limit", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestKbBizTransferLimit{"requestKbBizTransferLimit", "/rest/req_kb_biz_transfer_limit", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestIbkTransferLimit{"requestIbkTransferLimit", "/rest/req_ibk_transfer_limit", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestIbkBizTransferLimit{"requestIbkBizTransferLimit", "/rest/req_ibk_biz_transfer_limit", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestHanaTransferLimit{"requestHanaTransferLimit", "/rest/req_hana_transfer_limit", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestHanaBizTransferLimit{"requestHanaBizTransferLimit", "/rest/req_hana_biz_transfer_limit", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestNhTransferLimit{"requestNhTransferLimit", "/rest/req_nh_transfer_limit", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestKbPassbookCopy{"requestKbPassbookCopy", "/rest/req_kb_passbook_copy", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestKbBizPassbookCopy{"requestKbBizPassbookCopy", "/rest/req_kb_biz_passbook_copy", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestIbkPassbookCopy{"requestIbkPassbookCopy", "/rest/req_ibk_passbook_copy", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestIbkBizPassbookCopy{"requestIbkBizPassbookCopy", "/rest/req_ibk_biz_passbook_copy", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestHanaPassbookCopy{"requestHanaPassbookCopy", "/rest/req_hana_passbook_copy", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestHanaBizPassbookCopy{"requestHanaBizPassbookCopy", "/rest/req_hana_biz_passbook_copy", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestNhPassbookCopy{"requestNhPassbookCopy", "/rest/req_nh_passbook_copy", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestKbBankBundle{"requestKbBankBundle", "/rest/req_kb_bank_bundle", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestKbBizBankBundle{"requestKbBizBankBundle", "/rest/req_kb_biz_bank_bundle", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestIbkBankBundle{"requestIbkBankBundle", "/rest/req_ibk_bank_bundle", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestIbkBizBankBundle{"requestIbkBizBankBundle", "/rest/req_ibk_biz_bank_bundle", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestHanaBankBundle{"requestHanaBankBundle", "/rest/req_hana_bank_bundle", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestHanaBizBankBundle{"requestHanaBizBankBundle", "/rest/req_hana_biz_bank_bundle", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestShinhanBizAccountList{"requestShinhanBizAccountList", "/rest/req_shinhan_biz_account_list", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestShinhanBizTransactionHistory{"requestShinhanBizTransactionHistory", "/rest/req_shinhan_biz_transaction_history", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestShinhanBizAccountDetail{"requestShinhanBizAccountDetail", "/rest/req_shinhan_biz_account_detail", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestShinhanBizPassbookCopy{"requestShinhanBizPassbookCopy", "/rest/req_shinhan_biz_passbook_copy", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestShinhanBizBankBundle{"requestShinhanBizBankBundle", "/rest/req_shinhan_biz_bank_bundle", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestNhBankBundle{"requestNhBankBundle", "/rest/req_nh_bank_bundle", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestShinhanBizTransferLimit{"requestShinhanBizTransferLimit", "/rest/req_shinhan_biz_transfer_limit", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestWooriBizTransferLimit{"requestWooriBizTransferLimit", "/rest/req_woori_biz_transfer_limit", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestNhBizTransferLimit{"requestNhBizTransferLimit", "/rest/req_nh_biz_transfer_limit", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestBccardBizCardLimit{"requestBccardBizCardLimit", "/rest/req_bccard_biz_card_limit", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestShinhancardBizCardLimit{"requestShinhancardBizCardLimit", "/rest/req_shinhancard_biz_card_limit", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestHanacardBizCardLimit{"requestHanacardBizCardLimit", "/rest/req_hanacard_biz_card_limit", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestHanaBizCardLimit{"requestHanaBizCardLimit", "/rest/req_hana_biz_card_limit", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestWooriBizCardLimit{"requestWooriBizCardLimit", "/rest/req_woori_biz_card_limit", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestShinhanBizCardLimit{"requestShinhanBizCardLimit", "/rest/req_shinhan_biz_card_limit", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestLottecardBizCardList{"requestLottecardBizCardList", "/rest/req_lottecard_biz_card_list", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestLottecardBizTransactionHistory{"requestLottecardBizTransactionHistory", "/rest/req_lottecard_biz_transaction_history", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestLottecardBizCardLimit{"requestLottecardBizCardLimit", "/rest/req_lottecard_biz_card_limit", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestSamsungcardBizCardList{"requestSamsungcardBizCardList", "/rest/req_samsungcard_biz_card_list", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestSamsungcardBizTransactionHistory{"requestSamsungcardBizTransactionHistory", "/rest/req_samsungcard_biz_transaction_history", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestSamsungcardBizCardLimit{"requestSamsungcardBizCardLimit", "/rest/req_samsungcard_biz_card_limit", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestWooricardBizCardList{"requestWooricardBizCardList", "/rest/req_wooricard_biz_card_list", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestWooricardBizTransactionHistory{"requestWooricardBizTransactionHistory", "/rest/req_wooricard_biz_transaction_history", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestWooricardBizCardLimit{"requestWooricardBizCardLimit", "/rest/req_wooricard_biz_card_limit", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestNhcardBizCardList{"requestNhcardBizCardList", "/rest/req_nhcard_biz_card_list", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestNhcardBizTransactionHistory{"requestNhcardBizTransactionHistory", "/rest/req_nhcard_biz_transaction_history", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestNhcardBizCardLimit{"requestNhcardBizCardLimit", "/rest/req_nhcard_biz_card_limit", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestHyundaicardBizCardList{"requestHyundaicardBizCardList", "/rest/req_hyundaicard_biz_card_list", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestHyundaicardBizTransactionHistory{"requestHyundaicardBizTransactionHistory", "/rest/req_hyundaicard_biz_transaction_history", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestHyundaicardBizCardLimit{"requestHyundaicardBizCardLimit", "/rest/req_hyundaicard_biz_card_limit", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestWooriBizAccountList{"requestWooriBizAccountList", "/rest/req_woori_biz_account_list", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestWooriBizTransactionHistory{"requestWooriBizTransactionHistory", "/rest/req_woori_biz_transaction_history", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestWooriBizAccountDetail{"requestWooriBizAccountDetail", "/rest/req_woori_biz_account_detail", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestNhBizAccountList{"requestNhBizAccountList", "/rest/req_nh_biz_account_list", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestNhBizTransactionHistory{"requestNhBizTransactionHistory", "/rest/req_nh_biz_transaction_history", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestKbcardBizCardList{"requestKbcardBizCardList", "/rest/req_kbcard_biz_card_list", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestKbcardBizCardLimit{"requestKbcardBizCardLimit", "/rest/req_kbcard_biz_card_limit", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestKbcardBizCardDetail{"requestKbcardBizCardDetail", "/rest/req_kbcard_biz_card_detail", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestKbcardBizTransactionHistory{"requestKbcardBizTransactionHistory", "/rest/req_kbcard_biz_transaction_history", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestKbcardBizTransactionDetail{"requestKbcardBizTransactionDetail", "/rest/req_kbcard_biz_transaction_detail", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestKbcardBizStatement{"requestKbcardBizStatement", "/rest/req_kbcard_biz_statement", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestKbcardBizNextPayment{"requestKbcardBizNextPayment", "/rest/req_kbcard_biz_next_payment", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestKbcardBizOverdue{"requestKbcardBizOverdue", "/rest/req_kbcard_biz_overdue", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestKbcardBizMonthlyUsage{"requestKbcardBizMonthlyUsage", "/rest/req_kbcard_biz_monthly_usage", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestKbcardBizSlipHistory{"requestKbcardBizSlipHistory", "/rest/req_kbcard_biz_slip_history", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestHanacardBizStatement{"requestHanacardBizStatement", "/rest/req_hanacard_biz_statement", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestHanacardBizNextPayment{"requestHanacardBizNextPayment", "/rest/req_hanacard_biz_next_payment", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestHanacardBizOverdue{"requestHanacardBizOverdue", "/rest/req_hanacard_biz_overdue", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestHanacardBizMonthlyUsage{"requestHanacardBizMonthlyUsage", "/rest/req_hanacard_biz_monthly_usage", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestHanacardBizSlipHistory{"requestHanacardBizSlipHistory", "/rest/req_hanacard_biz_slip_history", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestShinhancardBizStatement{"requestShinhancardBizStatement", "/rest/req_shinhancard_biz_statement", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestShinhancardBizNextPayment{"requestShinhancardBizNextPayment", "/rest/req_shinhancard_biz_next_payment", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestShinhancardBizOverdue{"requestShinhancardBizOverdue", "/rest/req_shinhancard_biz_overdue", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestShinhancardBizMonthlyUsage{"requestShinhancardBizMonthlyUsage", "/rest/req_shinhancard_biz_monthly_usage", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestShinhancardBizSlipHistory{"requestShinhancardBizSlipHistory", "/rest/req_shinhancard_biz_slip_history", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestLottecardBizStatement{"requestLottecardBizStatement", "/rest/req_lottecard_biz_statement", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestLottecardBizNextPayment{"requestLottecardBizNextPayment", "/rest/req_lottecard_biz_next_payment", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestLottecardBizOverdue{"requestLottecardBizOverdue", "/rest/req_lottecard_biz_overdue", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestLottecardBizMonthlyUsage{"requestLottecardBizMonthlyUsage", "/rest/req_lottecard_biz_monthly_usage", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestLottecardBizSlipHistory{"requestLottecardBizSlipHistory", "/rest/req_lottecard_biz_slip_history", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestWooricardBizStatement{"requestWooricardBizStatement", "/rest/req_wooricard_biz_statement", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestWooricardBizNextPayment{"requestWooricardBizNextPayment", "/rest/req_wooricard_biz_next_payment", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestWooricardBizOverdue{"requestWooricardBizOverdue", "/rest/req_wooricard_biz_overdue", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestWooricardBizMonthlyUsage{"requestWooricardBizMonthlyUsage", "/rest/req_wooricard_biz_monthly_usage", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestWooricardBizSlipHistory{"requestWooricardBizSlipHistory", "/rest/req_wooricard_biz_slip_history", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestNhcardBizStatement{"requestNhcardBizStatement", "/rest/req_nhcard_biz_statement", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestNhcardBizNextPayment{"requestNhcardBizNextPayment", "/rest/req_nhcard_biz_next_payment", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestNhcardBizOverdue{"requestNhcardBizOverdue", "/rest/req_nhcard_biz_overdue", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestNhcardBizMonthlyUsage{"requestNhcardBizMonthlyUsage", "/rest/req_nhcard_biz_monthly_usage", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestNhcardBizSlipHistory{"requestNhcardBizSlipHistory", "/rest/req_nhcard_biz_slip_history", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestHanacardBizTransactionDetail{"requestHanacardBizTransactionDetail", "/rest/req_hanacard_biz_transaction_detail", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestShinhancardBizTransactionDetail{"requestShinhancardBizTransactionDetail", "/rest/req_shinhancard_biz_transaction_detail", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestLottecardBizTransactionDetail{"requestLottecardBizTransactionDetail", "/rest/req_lottecard_biz_transaction_detail", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestWooricardBizTransactionDetail{"requestWooricardBizTransactionDetail", "/rest/req_wooricard_biz_transaction_detail", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestNhcardBizTransactionDetail{"requestNhcardBizTransactionDetail", "/rest/req_nhcard_biz_transaction_detail", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestBccardBizTransactionDetail{"requestBccardBizTransactionDetail", "/rest/req_bccard_biz_transaction_detail", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestWetaxHistory{"requestWetaxHistory", "/rest/req_wetax_history", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestNhBizAccountDetail{"requestNhBizAccountDetail", "/rest/req_nh_biz_account_detail", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestNhBizPassbookCopy{"requestNhBizPassbookCopy", "/rest/req_nh_biz_passbook_copy", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestWooriBizPassbookCopy{"requestWooriBizPassbookCopy", "/rest/req_woori_biz_passbook_copy", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestNhBizForeignAccountList{"requestNhBizForeignAccountList", "/rest/req_nh_biz_foreign_account_list", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestNhBizLoanAccountList{"requestNhBizLoanAccountList", "/rest/req_nh_biz_loan_account_list", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestWooriBizForeignAccountList{"requestWooriBizForeignAccountList", "/rest/req_woori_biz_foreign_account_list", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestWooriBizLoanAccountList{"requestWooriBizLoanAccountList", "/rest/req_woori_biz_loan_account_list", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestNhBizBankBundle{"requestNhBizBankBundle", "/rest/req_nh_biz_bank_bundle", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestWooriBizBankBundle{"requestWooriBizBankBundle", "/rest/req_woori_biz_bank_bundle", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestBccardBizCardList{"requestBccardBizCardList", "/rest/req_bccard_biz_card_list", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestBccardBizTransactionHistory{"requestBccardBizTransactionHistory", "/rest/req_bccard_biz_transaction_history", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestShinhancardBizCardList{"requestShinhancardBizCardList", "/rest/req_shinhancard_biz_card_list", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestShinhancardBizTransactionHistory{"requestShinhancardBizTransactionHistory", "/rest/req_shinhancard_biz_transaction_history", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestPkgCorporateLoanCheck{"requestPkgCorporateLoanCheck", "/rest/req_pkg_corporate_loan_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestPkgPhoneSaleCheck{"requestPkgPhoneSaleCheck", "/rest/req_pkg_phone_sale_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestPkgPhoneRecycleCheck{"requestPkgPhoneRecycleCheck", "/rest/req_pkg_phone_recycle_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestPkgRentalCustomerCheck{"requestPkgRentalCustomerCheck", "/rest/req_pkg_rental_customer_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestPkgRentalInstallCheck{"requestPkgRentalInstallCheck", "/rest/req_pkg_rental_install_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestPkgSellerOnboardingCheck{"requestPkgSellerOnboardingCheck", "/rest/req_pkg_seller_onboarding_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestPkgRentalBizCheck{"requestPkgRentalBizCheck", "/rest/req_pkg_rental_biz_check", "POST", BodyKind::Json, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef scourtCase{"scourtCase", "/rest/scourt_case", "POST", BodyKind::Form, OutputKind::Json, 65000, nullptr};
inline constexpr ServiceDef requestHanaBizCardList{"requestHanaBizCardList", "/rest/req_hana_biz_card_list", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestHanaBizCardTransactionHistory{"requestHanaBizCardTransactionHistory", "/rest/req_hana_biz_card_transaction_history", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestHanacardBizCardList{"requestHanacardBizCardList", "/rest/req_hanacard_biz_card_list", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestHanacardBizTransactionHistory{"requestHanacardBizTransactionHistory", "/rest/req_hanacard_biz_transaction_history", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestShinhanBizCardList{"requestShinhanBizCardList", "/rest/req_shinhan_biz_card_list", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestShinhanBizCardTransactionHistory{"requestShinhanBizCardTransactionHistory", "/rest/req_shinhan_biz_card_transaction_history", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestWooriBizCardList{"requestWooriBizCardList", "/rest/req_woori_biz_card_list", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestIbkBizCardList{"requestIbkBizCardList", "/rest/req_ibk_biz_card_list", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestIbkBizCardLimit{"requestIbkBizCardLimit", "/rest/req_ibk_biz_card_limit", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestIbkBizCardTransactionHistory{"requestIbkBizCardTransactionHistory", "/rest/req_ibk_biz_card_transaction_history", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestIbkBizCardTransactionDetail{"requestIbkBizCardTransactionDetail", "/rest/req_ibk_biz_card_transaction_detail", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestIbkBizMonthlyUsage{"requestIbkBizMonthlyUsage", "/rest/req_ibk_biz_monthly_usage", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestIbkBizNextPayment{"requestIbkBizNextPayment", "/rest/req_ibk_biz_next_payment", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestIbkBizStatement{"requestIbkBizStatement", "/rest/req_ibk_biz_statement", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestIbkBizOverdue{"requestIbkBizOverdue", "/rest/req_ibk_biz_overdue", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestIbkBizSlipHistory{"requestIbkBizSlipHistory", "/rest/req_ibk_biz_slip_history", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestIbkBizTransitHistory{"requestIbkBizTransitHistory", "/rest/req_ibk_biz_transit_history", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestLocalTaxPayment{"requestLocalTaxPayment", "/rest/req_local_tax_payment", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestPolicePenalty{"requestPolicePenalty", "/rest/req_police_penalty", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestMortgageLoan{"requestMortgageLoan", "/rest/req_mortgage_loan", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestHousingRefundBalance{"requestHousingRefundBalance", "/rest/req_housing_refund_balance", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestHousingPensionBalance{"requestHousingPensionBalance", "/rest/req_housing_pension_balance", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestHousingLoanStage{"requestHousingLoanStage", "/rest/req_housing_loan_stage", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestMortgageApplication{"requestMortgageApplication", "/rest/req_mortgage_application", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestParkingFineTarget{"requestParkingFineTarget", "/rest/req_parking_fine_target", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestConfirmVerify{"requestConfirmVerify", "/rest/req_confirm_verify", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestPowerBill{"requestPowerBill", "/rest/req_power_bill", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestMilitaryServiceCert{"requestMilitaryServiceCert", "/rest/req_military_service_cert", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestDriverCareerCert{"requestDriverCareerCert", "/rest/req_driver_career_cert", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestLocalTaxClearanceCert{"requestLocalTaxClearanceCert", "/rest/req_local_tax_clearance_cert", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestBuildingRegisterCho{"requestBuildingRegisterCho", "/rest/req_building_register_cho", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestLandRegister{"requestLandRegister", "/rest/req_land_register", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestCadastralMap{"requestCadastralMap", "/rest/req_cadastral_map", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestForestMap{"requestForestMap", "/rest/req_forest_map", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestTaxReturnPdf{"requestTaxReturnPdf", "/rest/req_tax_return_pdf", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestBusinessSales{"requestBusinessSales", "/rest/req_business_sales", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestBusinessPurchase{"requestBusinessPurchase", "/rest/req_business_purchase", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestEtaxSalesList{"requestEtaxSalesList", "/rest/req_etax_sales_list", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestEtaxPurchaseList{"requestEtaxPurchaseList", "/rest/req_etax_purchase_list", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestEtaxSalesSummary{"requestEtaxSalesSummary", "/rest/req_etax_sales_summary", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestEtaxPurchaseSummary{"requestEtaxPurchaseSummary", "/rest/req_etax_purchase_summary", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestEtaxStats{"requestEtaxStats", "/rest/req_etax_stats", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestEtaxClientList{"requestEtaxClientList", "/rest/req_etax_client_list", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestEtaxItemList{"requestEtaxItemList", "/rest/req_etax_item_list", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestEtaxIssue{"requestEtaxIssue", "/rest/req_etax_issue", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestEtaxAmend{"requestEtaxAmend", "/rest/req_etax_amend", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestEtaxStatus{"requestEtaxStatus", "/rest/req_etax_status", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestVehicleHistory{"requestVehicleHistory", "/rest/req_vehicle_history", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestIncomeBundle{"requestIncomeBundle", "/rest/req_income_bundle", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestTaxBundle{"requestTaxBundle", "/rest/req_tax_bundle", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestHousingBundle{"requestHousingBundle", "/rest/req_housing_bundle", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef requestLicenseBundle{"requestLicenseBundle", "/rest/req_license_bundle", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef krasReportJobsCreate{"krasReportJobsCreate", "/rest/kras_report_jobs", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef krasReportJobsStatus{"krasReportJobsStatus", "/rest/kras_report_jobs/status", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef krasReportJobsPdf{"krasReportJobsPdf", "/rest/kras_report_jobs/pdf", "POST", BodyKind::Form, OutputKind::Auto, 35000, "kras_report_jobs_pdf"};
inline constexpr ServiceDef irosMonitorRegister{"irosMonitorRegister", "/rest/iros_monitor", "POST", BodyKind::Form, OutputKind::Json, 65000, nullptr};
inline constexpr ServiceDef irosMonitorStatus{"irosMonitorStatus", "/rest/iros_monitor/status", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef irosMonitorChanged{"irosMonitorChanged", "/rest/iros_monitor/changed", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef irosMonitorList{"irosMonitorList", "/rest/iros_monitor/list", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef bizSearch{"bizSearch", "/rest/biz_search", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef reverseIp{"reverseIp", "/rest/reverse_ip", "POST", BodyKind::Form, OutputKind::Json, 40000, nullptr};
inline constexpr ServiceDef ipHistory{"ipHistory", "/rest/ip_history", "POST", BodyKind::Form, OutputKind::Json, 40000, nullptr};
inline constexpr ServiceDef urlHtml{"urlHtml", "/rest/url_html", "POST", BodyKind::Form, OutputKind::Json, 80000, nullptr};
inline constexpr ServiceDef urlSimilarity{"urlSimilarity", "/rest/url_similarity", "POST", BodyKind::Form, OutputKind::Json, 80000, nullptr};
inline constexpr ServiceDef googleLensSearch{"googleLensSearch", "/rest/google_lens_search", "POST", BodyKind::Form, OutputKind::Json, 40000, nullptr};
inline constexpr ServiceDef crawlYoutube{"crawlYoutube", "/rest/crawl_youtube", "POST", BodyKind::Form, OutputKind::Json, 50000, nullptr};
inline constexpr ServiceDef urlToMarkdown{"urlToMarkdown", "/rest/url_to_markdown", "POST", BodyKind::Form, OutputKind::Json, 90000, nullptr};
inline constexpr ServiceDef webCaptureExtract{"webCaptureExtract", "/rest/web_capture_extract", "POST", BodyKind::Form, OutputKind::Json, 90000, nullptr};
inline constexpr ServiceDef stt{"stt", "/rest/stt", "POST", BodyKind::Form, OutputKind::Json, 605000, nullptr};
inline constexpr ServiceDef voiceChange{"voiceChange", "/rest/voice_change", "POST", BodyKind::Form, OutputKind::Auto, 35000, "voice_change"};
inline constexpr ServiceDef faceBlur{"faceBlur", "/rest/face_blur", "POST", BodyKind::Form, OutputKind::Auto, 40000, "face_blur"};
inline constexpr ServiceDef pdfToDocx{"pdfToDocx", "/rest/pdf_to_docx", "POST", BodyKind::Form, OutputKind::Auto, 65000, "pdf_to_docx"};
inline constexpr ServiceDef pdfToImage{"pdfToImage", "/rest/pdf_to_image", "POST", BodyKind::Form, OutputKind::Auto, 65000, "pdf_to_image"};
inline constexpr ServiceDef pdfMerge{"pdfMerge", "/rest/pdf_merge", "POST", BodyKind::Form, OutputKind::Auto, 65000, "pdf_merge"};
inline constexpr ServiceDef docxToPdf{"docxToPdf", "/rest/docx_to_pdf", "POST", BodyKind::Form, OutputKind::Auto, 125000, "docx_to_pdf"};
inline constexpr ServiceDef fileConvert{"fileConvert", "/rest/file_convert", "POST", BodyKind::Form, OutputKind::Auto, 125000, "file_convert"};
inline constexpr ServiceDef hwpToPdf{"hwpToPdf", "/rest/hwp_to_pdf", "POST", BodyKind::Form, OutputKind::Auto, 125000, "hwp_to_pdf"};
inline constexpr ServiceDef fileToMarkdown{"fileToMarkdown", "/rest/file_to_markdown", "POST", BodyKind::Form, OutputKind::Json, 125000, nullptr};
inline constexpr ServiceDef fileConvertFormats{"fileConvertFormats", "/rest/file_convert/formats", "GET", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef base64ToImage{"base64ToImage", "/rest/base64_to_image", "POST", BodyKind::Form, OutputKind::Auto, 35000, "base64_to_image"};
inline constexpr ServiceDef setWatermark{"setWatermark", "/rest/set_watermark", "POST", BodyKind::Form, OutputKind::Auto, 35000, "set_watermark"};
inline constexpr ServiceDef getWatermark{"getWatermark", "/rest/get_watermark", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef drawWatermarkPdf{"drawWatermarkPdf", "/rest/draw_watermark_pdf", "POST", BodyKind::Form, OutputKind::Auto, 35000, "draw_watermark_pdf"};
inline constexpr ServiceDef drawWatermarkImage{"drawWatermarkImage", "/rest/draw_watermark_image", "POST", BodyKind::Form, OutputKind::Auto, 35000, "draw_watermark_image"};
inline constexpr ServiceDef removeWatermarkImage{"removeWatermarkImage", "/rest/remove_watermark_image", "POST", BodyKind::Form, OutputKind::Auto, 75000, "remove_watermark_image"};
inline constexpr ServiceDef removeWatermarkPdf{"removeWatermarkPdf", "/rest/remove_watermark_pdf", "POST", BodyKind::Form, OutputKind::Auto, 135000, "remove_watermark_pdf"};
inline constexpr ServiceDef removeWatermarkVideo{"removeWatermarkVideo", "/rest/remove_watermark_video", "POST", BodyKind::Form, OutputKind::Auto, 315000, "remove_watermark_video"};
inline constexpr ServiceDef nsfwDetection{"nsfwDetection", "/rest/nsfw_detection", "POST", BodyKind::Form, OutputKind::Json, 40000, nullptr};
inline constexpr ServiceDef imageSimilarity{"imageSimilarity", "/rest/image_similarity", "POST", BodyKind::Form, OutputKind::Json, 40000, nullptr};
inline constexpr ServiceDef videoToMp3{"videoToMp3", "/rest/video_to_mp3", "POST", BodyKind::Form, OutputKind::Auto, 65000, "video_to_mp3"};
inline constexpr ServiceDef extractVideoThumbnail{"extractVideoThumbnail", "/rest/extract_video_thumbnail", "POST", BodyKind::Form, OutputKind::Auto, 65000, "extract_video_thumbnail"};
inline constexpr ServiceDef wordCloud{"wordCloud", "/rest/word_cloud", "POST", BodyKind::Form, OutputKind::Auto, 80000, "word_cloud"};
inline constexpr ServiceDef faceDetection{"faceDetection", "/rest/face_detection", "POST", BodyKind::Form, OutputKind::Json, 40000, nullptr};
inline constexpr ServiceDef kycVerify{"kycVerify", "/rest/kyc_verify", "POST", BodyKind::Form, OutputKind::Json, 95000, nullptr};
inline constexpr ServiceDef llmModels{"llmModels", "/rest/llm/models", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef llmChat{"llmChat", "/rest/llm/chat", "POST", BodyKind::Form, OutputKind::Json, 620000, nullptr};
inline constexpr ServiceDef imageBatchStatus{"imageBatchStatus", "/rest/image-generation/jobs/{job_id}", "GET", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef imageBatchResult{"imageBatchResult", "/rest/image-generation/jobs/{job_id}/images/{index}", "GET", BodyKind::Form, OutputKind::Auto, 35000, "image_batch_result"};
inline constexpr ServiceDef llmSessions{"llmSessions", "/rest/llm/sessions/create", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef textPronunciation{"textPronunciation", "/rest/llm/text_pronunciation", "POST", BodyKind::Form, OutputKind::Json, 140000, nullptr};

inline constexpr const ServiceDef* kAll[] = {
	&businessDetails,
	&ventureBusiness,
	&ecommerceRegistration,
	&trackParcel,
	&trackParcelAuto,
	&validateEmail,
	&validatePhone,
	&holidays,
	&searchAddress,
	&vehicleModelInfo,
	&vehicleCatalog,
	&ocr,
	&readBusinessDocument,
	&faceSimilarity,
	&maskResidentNumber,
	&maskResidenceCard,
	&maskPassport,
	&maskIdCard,
	&maskDriverLicense,
	&dnsLookup,
	&geolocate,
	&whois,
	&googleSearch,
	&googleImageSearch,
	&googleNewsSearch,
	&googleShoppingSearch,
	&googleMapsSearch,
	&googleRankCheck,
	&instagramProfile,
	&instagramPost,
	&tiktokProfile,
	&amazonProduct,
	&xProfile,
	&xPost,
	&coupangProduct,
	&naverShoppingProduct,
	&linkedinProfile,
	&linkedinCompany,
	&linkedinJob,
	&courtAuction,
	&courtAuctionSearch,
	&courtAuctionChanges,
	&courtAuctionPhotos,
	&courtAuctionDocs,
	&courtAuctionDocsStatus,
	&courtAuctionAppraisal,
	&courtAuctionAppraisalStatus,
	&courtAuctionJob,
	&courtAuctionJobFile,
	&bidNotice,
	&bidAward,
	&dartDisclosure,
	&dartCompany,
	&dartFinancials,
	&rtmsTrade,
	&rtmsRent,
	&registryDocVerify,
	&registryPdfParse,
	&corpFinance,
	&buildingRegister,
	&appReviews,
	&vehicleEmission,
	&exchangeRate,
	&vehicleRecall,
	&hipassUnpaid,
	&buildingUseCheck,
	&registryOwnerMatch,
	&registrySecuredRights,
	&registryRestrictions,
	&jeonseRegistryCheck,
	&debarredCheck,
	&vehicleFloodCheck,
	&vehicleRecallCheck,
	&usedCarCheck,
	&registryTrustCheck,
	&registrySharedOwnership,
	&buildingAgeCheck,
	&bizActiveCheck,
	&bizCeoMatch,
	&partnerOnboardingCheck,
	&saleRegistryCheck,
	&vehicleTaxCalc,
	&geoStandardize,
	&geoBatchGeocode,
	&geoReverse,
	&geoAddressSearch,
	&geoPlaceSearch,
	&geoAdminCode,
	&geoCompareAddress,
	&geoMeasure,
	&geoGeojsonAnalyze,
	&geoAddressQuality,
	&geoAddressAutocomplete,
	&geoDistrictBoundary,
	&geoNeighborhood,
	&registryRealestateSearch,
	&registryCorporateSearch,
	&createRegistryRealestateJob,
	&createRegistryCorporateJob,
	&screenshot,
	&youtubeMetadata,
	&youtubeThumbnail,
	&youtubeSubtitleList,
	&youtubeSubtitle,
	&youtubeSearch,
	&youtubeChannel,
	&youtubePlaylist,
	&youtubeHashtag,
	&youtubeComments,
	&createTtsJob,
	&createVideoJob,
	&htmlToPdf,
	&documentCreate,
	&documentList,
	&documentGet,
	&documentUpdate,
	&documentDelete,
	&documentAiWrite,
	&documentQuote,
	&documentDownload,
	&documentQuota,
	&documentTemplate,
	&documentTemplates,
	&documentAssist,
	&documentReview,
	&documentAttachmentList,
	&documentAttachmentAdd,
	&documentAttachmentRemove,
	&documentDownloadBundle,
	&documentDownloadPdf,
	&documentWorkflowQuote,
	&documentWorkflowStart,
	&documentWorkflowGet,
	&documentWorkflowAnswer,
	&documentWorkflowApply,
	&documentWorkflowCancel,
	&documentVerify,
	&documentFinalize,
	&formDocument,
	&formBundle,
	&formList,
	&formFields,
	&formPreview,
	&formAiFill,
	&jsonToExcel,
	&summarize,
	&polish,
	&generateImages,
	&requestEmployment,
	&requestPersonalIncome,
	&requestNpsJoinHistory,
	&requestNpsDeductionCert,
	&requestNpsCareerHistory,
	&requestNpsJoinCert,
	&requestNpsCareerCert,
	&requestNpsLumpSumCert,
	&requestNpsRehabilitationCert,
	&requestNpsPensionTaxCert,
	&requestNpsPensionPaymentCert,
	&requestNpsMemberCert,
	&requestNpsPaidCert,
	&requestNpsContributionUnpaidCert,
	&requestDrivingLicense,
	&requestDrivingLicenseValid,
	&requestHealthCheckup,
	&requestCashReceiptDeduction,
	&requestTaxReturnHistory,
	&requestIncomeAmountCert,
	&requestPensionCreditCert,
	&requestFactCert,
	&requestTaxClearanceCert,
	&requestIncomeCertBundle,
	&requestBusinessCertBundle,
	&requestBusinessRegistrationCert,
	&requestVatTaxBaseCert,
	&requestFinancialStatementCert,
	&requestClosureCert,
	&requestResidentRegistration,
	&requestResidentRegistrationCho,
	&requestGov24Bundle,
	&requestVehicleRegisterDoc,
	&requestNpsBundle,
	&requestHometaxBundle,
	&requestHometaxBizBundle,
	&requestEfineLicenseInfo,
	&requestEfinePenaltyPoints,
	&requestEfineLicenseSuspension,
	&requestEfineLicenseIncapacity,
	&requestEfineInternationalLicense,
	&requestEfineMuinList,
	&requestEfineFineUnpaid,
	&requestEfineFinePaid,
	&requestEfinePenaltyUnpaid,
	&requestEfinePenaltyPaid,
	&requestEfineViolationCheck,
	&requestEfineAccidentConfirm,
	&requestEfineBundle,
	&requestEmploymentInsuranceBurden,
	&requestGwangjuWaterBill,
	&requestTechCertVerify,
	&requestSocialInsuranceWorkplace,
	&requestNhisPremiumStatus,
	&requestAccidentFree7y,
	&requestFranchiseSalesTotal,
	&requestBizPurchaseTotal,
	&requestConsumerUsageTotal,
	&requestStandardPayHistory,
	&requestPassportStatus,
	&requestPassportHistory,
	&webScrape,
	&webReader,
	&webMap,
	&webLinks,
	&webMetadata,
	&webSitemap,
	&webParsePdf,
	&webDiff,
	&webExtract,
	&webSiteSearch,
	&webSearch,
	&webCrawl,
	&webBatchScrape,
	&priceWatch,
	&subsidyProgram,
	&companyNews,
	&realestateNews,
	&getWebJob,
	&webLlmstxt,
	&webResearch,
	&firecrawlScrape,
	&firecrawlMap,
	&firecrawlCrawl,
	&firecrawlSearch,
	&firecrawlBatchScrape,
	&firecrawlExtract,
	&jinaSearch,
	&firecrawlLlmstxt,
	&firecrawlDeepResearch,
	&jinaReaderPost,
	&jinaDeepSearch,
	&publicPrice,
	&courtAuctionAddress,
	&courtAuctionEstimate,
	&courtAuctionStats,
	&courtAuctionMarket,
	&courtAuctionRights,
	&courtAuctionReport,
	&courtAuctionAi,
	&courtAuctionBidCalc,
	&courtAuctionBatch,
	&courtAuctionBrief,
	&courtAuctionRecommend,
	&courtAuctionCompare,
	&courtAuctionInvestment,
	&courtAuctionMarketReport,
	&geocode,
	&bizSearchPro,
	&bizSearchMarketing,
	&bizSearchMobile,
	&bizSearchEmail,
	&bizSearchSeller,
	&bizSearchFresh,
	&bizSearchClosed,
	&bizSearchFood,
	&bizSearchCafe,
	&bizSearchMedical,
	&bizSearchBeauty,
	&bizSearchAcademy,
	&bizSearchFactory,
	&bizSearchIt,
	&bizSearchConstruction,
	&bizSearchRealty,
	&bizSearchRegion,
	&bizSearchNearby,
	&bizSearchScale,
	&bizSearchFinance,
	&bizSearchVenture,
	&bizSearchProcurement,
	&bizSearchStats,
	&bizPackageLead,
	&bizPackageCompany,
	&bizPackageRegion,
	&bizBulkMatch,
	&bizAddressHistory,
	&bizWorkforce,
	&bizBidProfile,
	&bizChangeFeed,
	&bizDataFile,
	&vehicleVin,
	&vehicleMaintenanceKit,
	&ipIntel,
	&requestFamilyCertBasic,
	&requestFamilyCertFamily,
	&requestFamilyCertMarriage,
	&requestFamilyCertBasicDetail,
	&requestFamilyCertFamilyDetail,
	&requestFamilyCertMarriageDetail,
	&requestFamilyCertAdoption,
	&requestFamilyCertAdoptionDetail,
	&requestFamilyCertFullAdoption,
	&requestFamilyCertFullAdoptionDetail,
	&requestNhisPaymentCertificate,
	&requestWithholdingSubmitHistory,
	&requestWageIncomeStatement,
	&requestVehicleOwnerVerify,
	&requestImmigrationFactCert,
	&requestNhisBundle,
	&requestFamilyCertBundle,
	&requestNpsCertBundle,
	&requestNpsInsolvencyBundle,
	&requestPkgDriverHiringCheck,
	&requestPkgCareerVerification,
	&requestPkgYearEndTaxCheck,
	&requestPkgPersonalRehabilitationCheck,
	&requestPkgBusinessLoanCheck,
	&requestPkgBusinessClosureCheck,
	&requestPkgRentalEligibilityCheck,
	&requestPkgTrafficAccidentCheck,
	&requestPkgHealthcareCheck,
	&requestPkgVatFilingCheck,
	&requestPkgFranchiseSalesCheck,
	&requestPkgCounterpartyDocsCheck,
	&vehicleTotalCheck,
	&realestateTotalCheck,
	&threatIpCheck,
	&threatWalletCheck,
	&threatPhoneCheck,
	&threatIpList,
	&ipThreat,
	&ipThreatBulk,
	&ipThreatFeed,
	&registryAiAnalysis,
	&registryRealestateAi,
	&courtAuctionRightsAiRequest,
	&courtAuctionRightsAiResult,
	&courtAuctionRightsAi,
	&courtAuctionTotalAiRequest,
	&courtAuctionTotalAiResult,
	&courtAuctionTotalAi,
	&dartFinancialTrend,
	&dartOwnership,
	&dartCompanyReport,
	&registryRisk,
	&leaseSafetyCheck,
	&counterpartyComplianceReport,
	&naverRank,
	&jobPostings,
	&hiringSignal,
	&usedCarPrice,
	&carMarketTrend,
	&aptSchool,
	&commercialZone,
	&auctionInsight,
	&callApi,
	&requestNhisPremiumArrearsCheck,
	&requestVehicleStatusCheck,
	&requestVehicleCommercialCheck,
	&requestVehicleVinMatch,
	&requestVehicleInspectionDue,
	&requestVehicleLienCheck,
	&requestVehicleTaxCheck,
	&requestVehicleInsuranceCheck,
	&requestVehicleTuningCheck,
	&requestVehicleTotalLossCheck,
	&requestLocalTaxArrearsCheck,
	&requestLandlordTaxArrearsCheck,
	&requestBuildingOwnerMatch,
	&registryCaseStatus,
	&sanctionsScreening,
	&geoIntelPopulation,
	&geoIntelHousehold,
	&geoIntelCompany,
	&geoIntelBoundary,
	&geoIntelTranscoord,
	&geoIntelReverse,
	&geoIntelLivingPop,
	&geoIntelLivingPopDistrict,
	&geoIntelEstSales,
	&geoIntelSubwayFlow,
	&bizDensity,
	&bizIndustryMix,
	&bizOpenClose,
	&bizCompetitors,
	&bizVacancyScan,
	&bizStatusLookup,
	&bizSurvivalStats,
	&bizCompare,
	&bizHeatGrid,
	&bizNewStores,
	&auctionLocationBrief,
	&buildingAreaCheck,
	&landZoningCheck,
	&buildingSeismicCheck,
	&buildingParkingElevatorCheck,
	&accountHolderMatch,
	&buildingProfileAutofill,
	&bizInvoiceReady,
	&bizRegistrySummary,
	&bizMonthlySalesEstimate,
	&webPageDiffCheck,
	&jeonseRatioCheck,
	&bizDensityCheck,
	&vinDecodeCheck,
	&tireSizeMatch,
	&webhookSignatureVerify,
	&businessDocValid,
	&docStructReady,
	&docSchemaExtract,
	&contractClauseExtract,
	&textTranslate,
	&textEmbedding,
	&aptPriceTrend,
	&seoulPoptimeReport,
	&seoulPopCompare,
	&seoulPopTrend,
	&geoAgeStructure,
	&geoExtinctionIndex,
	&seoulSubwayCrowdCheck,
	&seoulPopEveningCheck,
	&bizOpenCloseCheck,
	&bizSurvivalCheck,
	&bizVacancyCheck,
	&bizStatusCheck,
	&bizAreaCompare,
	&bizNewStoresCheck,
	&tollFare,
	&chargingStation,
	&corpOutlineLookup,
	&bizLicenseLookup,
	&bidContractLookup,
	&ipGeoBasic,
	&ipGeoDetail,
	&ipAsn,
	&ipIsp,
	&ipDomain,
	&ipConnectionType,
	&ipNetwork,
	&ipGeoConfidence,
	&ipEuCheck,
	&ipCompany,
	&ipVpnCheck,
	&ipProxyCheck,
	&ipHostingCheck,
	&ipTorCheck,
	&ipAnonymous,
	&ipRiskScore,
	&ipRegionPolicy,
	&ipBotLikelihood,
	&ipGeoBatch,
	&imageQuote,
	&docStruct,
	&transfer1won,
	&accountRealname,
	&bankCode,
	&seominLoanProducts,
	&fundProducts,
	&disclosureInfo,
	&stockIssuance,
	&governanceDisclosure,
	&marketOtherDisclosure,
	&retirementPensionProducts,
	&variableInsuranceProducts,
	&marketStatistics,
	&derivativeStatistics,
	&tradeFxRate,
	&rentLoanRate,
	&rentLoanRateBySegment,
	&uLoanRate,
	&mortgageSalesByRegion,
	&corpFinancialStatements,
	&loanInterestRate,
	&intlInterestRate,
	&identiCard1,
	&identiCard2,
	&identiCard3,
	&identiCard4,
	&identiCard5,
	&identiCardImage1,
	&identiCardImage2,
	&identiCardImage3,
	&identiCardImage4,
	&identiCardImage5,
	&nameRrnAuth,
	&paymentCardOcr,
	&ocrIdenti1,
	&ocrIdenti2,
	&ocrIdenti3,
	&ocrIdenti4,
	&ocrIdenti5,
	&landRtPrice,
	&requestPccc,
	&getCarFlooding,
	&getCarScrap,
	&vehicleParts,
	&vehiclePart,
	&vehiclePartFit,
	&emailRiskBatch,
	&checkSpamNumber,
	&info,
	&debarredCompany,
	&landInfo,
	&taxCertVerify,
	&taxInvoiceThirdPartyCheck,
	&stdPriceCommercial,
	&buildingStdValue,
	&houseMarketValue,
	&propertyTradeCases,
	&geoSiteScore,
	&geoAddressCleanup,
	&requestBuildingRegister,
	&requestCashReceiptIssue,
	&requestCashReceiptCancel,
	&requestCashReceiptAmend,
	&requestCashReceiptList,
	&requestIncomeByPayer,
	&requestIncomeDataCheck,
	&requestTaxPaymentHistory,
	&requestKbAccountList,
	&requestKbTransactionHistory,
	&requestKbBizAccountList,
	&requestKbBizTransactionHistory,
	&requestIbkAccountList,
	&requestIbkTransactionHistory,
	&requestIbkBizAccountList,
	&requestIbkBizTransactionHistory,
	&requestHanaAccountList,
	&requestHanaTransactionHistory,
	&requestHanaBizAccountList,
	&requestHanaBizTransactionHistory,
	&requestNhAccountList,
	&requestNhTransactionHistory,
	&requestKbAccountDetail,
	&requestKbBizAccountDetail,
	&requestIbkAccountDetail,
	&requestIbkBizAccountDetail,
	&requestHanaAccountDetail,
	&requestHanaBizAccountDetail,
	&requestNhAccountDetail,
	&requestKbTransferLimit,
	&requestKbBizTransferLimit,
	&requestIbkTransferLimit,
	&requestIbkBizTransferLimit,
	&requestHanaTransferLimit,
	&requestHanaBizTransferLimit,
	&requestNhTransferLimit,
	&requestKbPassbookCopy,
	&requestKbBizPassbookCopy,
	&requestIbkPassbookCopy,
	&requestIbkBizPassbookCopy,
	&requestHanaPassbookCopy,
	&requestHanaBizPassbookCopy,
	&requestNhPassbookCopy,
	&requestKbBankBundle,
	&requestKbBizBankBundle,
	&requestIbkBankBundle,
	&requestIbkBizBankBundle,
	&requestHanaBankBundle,
	&requestHanaBizBankBundle,
	&requestShinhanBizAccountList,
	&requestShinhanBizTransactionHistory,
	&requestShinhanBizAccountDetail,
	&requestShinhanBizPassbookCopy,
	&requestShinhanBizBankBundle,
	&requestNhBankBundle,
	&requestShinhanBizTransferLimit,
	&requestWooriBizTransferLimit,
	&requestNhBizTransferLimit,
	&requestBccardBizCardLimit,
	&requestShinhancardBizCardLimit,
	&requestHanacardBizCardLimit,
	&requestHanaBizCardLimit,
	&requestWooriBizCardLimit,
	&requestShinhanBizCardLimit,
	&requestLottecardBizCardList,
	&requestLottecardBizTransactionHistory,
	&requestLottecardBizCardLimit,
	&requestSamsungcardBizCardList,
	&requestSamsungcardBizTransactionHistory,
	&requestSamsungcardBizCardLimit,
	&requestWooricardBizCardList,
	&requestWooricardBizTransactionHistory,
	&requestWooricardBizCardLimit,
	&requestNhcardBizCardList,
	&requestNhcardBizTransactionHistory,
	&requestNhcardBizCardLimit,
	&requestHyundaicardBizCardList,
	&requestHyundaicardBizTransactionHistory,
	&requestHyundaicardBizCardLimit,
	&requestWooriBizAccountList,
	&requestWooriBizTransactionHistory,
	&requestWooriBizAccountDetail,
	&requestNhBizAccountList,
	&requestNhBizTransactionHistory,
	&requestKbcardBizCardList,
	&requestKbcardBizCardLimit,
	&requestKbcardBizCardDetail,
	&requestKbcardBizTransactionHistory,
	&requestKbcardBizTransactionDetail,
	&requestKbcardBizStatement,
	&requestKbcardBizNextPayment,
	&requestKbcardBizOverdue,
	&requestKbcardBizMonthlyUsage,
	&requestKbcardBizSlipHistory,
	&requestHanacardBizStatement,
	&requestHanacardBizNextPayment,
	&requestHanacardBizOverdue,
	&requestHanacardBizMonthlyUsage,
	&requestHanacardBizSlipHistory,
	&requestShinhancardBizStatement,
	&requestShinhancardBizNextPayment,
	&requestShinhancardBizOverdue,
	&requestShinhancardBizMonthlyUsage,
	&requestShinhancardBizSlipHistory,
	&requestLottecardBizStatement,
	&requestLottecardBizNextPayment,
	&requestLottecardBizOverdue,
	&requestLottecardBizMonthlyUsage,
	&requestLottecardBizSlipHistory,
	&requestWooricardBizStatement,
	&requestWooricardBizNextPayment,
	&requestWooricardBizOverdue,
	&requestWooricardBizMonthlyUsage,
	&requestWooricardBizSlipHistory,
	&requestNhcardBizStatement,
	&requestNhcardBizNextPayment,
	&requestNhcardBizOverdue,
	&requestNhcardBizMonthlyUsage,
	&requestNhcardBizSlipHistory,
	&requestHanacardBizTransactionDetail,
	&requestShinhancardBizTransactionDetail,
	&requestLottecardBizTransactionDetail,
	&requestWooricardBizTransactionDetail,
	&requestNhcardBizTransactionDetail,
	&requestBccardBizTransactionDetail,
	&requestWetaxHistory,
	&requestNhBizAccountDetail,
	&requestNhBizPassbookCopy,
	&requestWooriBizPassbookCopy,
	&requestNhBizForeignAccountList,
	&requestNhBizLoanAccountList,
	&requestWooriBizForeignAccountList,
	&requestWooriBizLoanAccountList,
	&requestNhBizBankBundle,
	&requestWooriBizBankBundle,
	&requestBccardBizCardList,
	&requestBccardBizTransactionHistory,
	&requestShinhancardBizCardList,
	&requestShinhancardBizTransactionHistory,
	&requestPkgCorporateLoanCheck,
	&requestPkgPhoneSaleCheck,
	&requestPkgPhoneRecycleCheck,
	&requestPkgRentalCustomerCheck,
	&requestPkgRentalInstallCheck,
	&requestPkgSellerOnboardingCheck,
	&requestPkgRentalBizCheck,
	&scourtCase,
	&requestHanaBizCardList,
	&requestHanaBizCardTransactionHistory,
	&requestHanacardBizCardList,
	&requestHanacardBizTransactionHistory,
	&requestShinhanBizCardList,
	&requestShinhanBizCardTransactionHistory,
	&requestWooriBizCardList,
	&requestIbkBizCardList,
	&requestIbkBizCardLimit,
	&requestIbkBizCardTransactionHistory,
	&requestIbkBizCardTransactionDetail,
	&requestIbkBizMonthlyUsage,
	&requestIbkBizNextPayment,
	&requestIbkBizStatement,
	&requestIbkBizOverdue,
	&requestIbkBizSlipHistory,
	&requestIbkBizTransitHistory,
	&requestLocalTaxPayment,
	&requestPolicePenalty,
	&requestMortgageLoan,
	&requestHousingRefundBalance,
	&requestHousingPensionBalance,
	&requestHousingLoanStage,
	&requestMortgageApplication,
	&requestParkingFineTarget,
	&requestConfirmVerify,
	&requestPowerBill,
	&requestMilitaryServiceCert,
	&requestDriverCareerCert,
	&requestLocalTaxClearanceCert,
	&requestBuildingRegisterCho,
	&requestLandRegister,
	&requestCadastralMap,
	&requestForestMap,
	&requestTaxReturnPdf,
	&requestBusinessSales,
	&requestBusinessPurchase,
	&requestEtaxSalesList,
	&requestEtaxPurchaseList,
	&requestEtaxSalesSummary,
	&requestEtaxPurchaseSummary,
	&requestEtaxStats,
	&requestEtaxClientList,
	&requestEtaxItemList,
	&requestEtaxIssue,
	&requestEtaxAmend,
	&requestEtaxStatus,
	&requestVehicleHistory,
	&requestIncomeBundle,
	&requestTaxBundle,
	&requestHousingBundle,
	&requestLicenseBundle,
	&krasReportJobsCreate,
	&krasReportJobsStatus,
	&krasReportJobsPdf,
	&irosMonitorRegister,
	&irosMonitorStatus,
	&irosMonitorChanged,
	&irosMonitorList,
	&bizSearch,
	&reverseIp,
	&ipHistory,
	&urlHtml,
	&urlSimilarity,
	&googleLensSearch,
	&crawlYoutube,
	&urlToMarkdown,
	&webCaptureExtract,
	&stt,
	&voiceChange,
	&faceBlur,
	&pdfToDocx,
	&pdfToImage,
	&pdfMerge,
	&docxToPdf,
	&fileConvert,
	&hwpToPdf,
	&fileToMarkdown,
	&fileConvertFormats,
	&base64ToImage,
	&setWatermark,
	&getWatermark,
	&drawWatermarkPdf,
	&drawWatermarkImage,
	&removeWatermarkImage,
	&removeWatermarkPdf,
	&removeWatermarkVideo,
	&nsfwDetection,
	&imageSimilarity,
	&videoToMp3,
	&extractVideoThumbnail,
	&wordCloud,
	&faceDetection,
	&kycVerify,
	&llmModels,
	&llmChat,
	&imageBatchStatus,
	&imageBatchResult,
	&llmSessions,
	&textPronunciation
};
inline constexpr std::size_t kCount = 756;

}  // namespace services
}  // namespace apick

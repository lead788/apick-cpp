// 자동 생성 파일입니다. tools/generate.js 로 다시 만드세요. 직접 고치지 마세요.
#pragma once
#include <cstddef>

namespace apick {

enum class BodyKind { Json, Form };
enum class OutputKind { Json, Binary };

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
inline constexpr ServiceDef courtAuctionJob{"courtAuctionJob", "/rest/court_auction_jobs", "GET", BodyKind::Form, OutputKind::Json, 20000, nullptr};
inline constexpr ServiceDef courtAuctionJobFile{"courtAuctionJobFile", "/rest/court_auction_jobs", "GET", BodyKind::Form, OutputKind::Binary, 120000, "court_auction_file"};
inline constexpr ServiceDef bidNotice{"bidNotice", "/rest/bid_notice", "POST", BodyKind::Form, OutputKind::Json, 45000, nullptr};
inline constexpr ServiceDef bidAward{"bidAward", "/rest/bid_award", "POST", BodyKind::Form, OutputKind::Json, 45000, nullptr};
inline constexpr ServiceDef dartDisclosure{"dartDisclosure", "/rest/dart_disclosure", "POST", BodyKind::Form, OutputKind::Json, 30000, nullptr};
inline constexpr ServiceDef dartCompany{"dartCompany", "/rest/dart_company", "POST", BodyKind::Form, OutputKind::Json, 30000, nullptr};
inline constexpr ServiceDef dartFinancials{"dartFinancials", "/rest/dart_financials", "POST", BodyKind::Form, OutputKind::Json, 30000, nullptr};
inline constexpr ServiceDef rtmsTrade{"rtmsTrade", "/rest/rtms_trade", "POST", BodyKind::Form, OutputKind::Json, 45000, nullptr};
inline constexpr ServiceDef rtmsRent{"rtmsRent", "/rest/rtms_rent", "POST", BodyKind::Form, OutputKind::Json, 45000, nullptr};
inline constexpr ServiceDef registryDocVerify{"registryDocVerify", "/rest/registry_doc_verify", "POST", BodyKind::Form, OutputKind::Json, 30000, nullptr};
inline constexpr ServiceDef corpFinance{"corpFinance", "/rest/corp_finance", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef buildingRegister{"buildingRegister", "/rest/bldrgst", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef appReviews{"appReviews", "/rest/app_reviews", "POST", BodyKind::Form, OutputKind::Json, 35000, nullptr};
inline constexpr ServiceDef vehicleEmission{"vehicleEmission", "/rest/vehicle_emission", "POST", BodyKind::Form, OutputKind::Json, 25000, nullptr};
inline constexpr ServiceDef exchangeRate{"exchangeRate", "/rest/exchange_rate", "POST", BodyKind::Form, OutputKind::Json, 25000, nullptr};
inline constexpr ServiceDef vehicleRecall{"vehicleRecall", "/rest/vehicle_recall", "POST", BodyKind::Form, OutputKind::Json, 45000, nullptr};
inline constexpr ServiceDef hipassUnpaid{"hipassUnpaid", "/rest/hipass_unpaid", "POST", BodyKind::Form, OutputKind::Json, 30000, nullptr};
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
	&corpFinance,
	&buildingRegister,
	&appReviews,
	&vehicleEmission,
	&exchangeRate,
	&vehicleRecall,
	&hipassUnpaid,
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
	&jinaDeepSearch
};
inline constexpr std::size_t kCount = 220;

}  // namespace services
}  // namespace apick

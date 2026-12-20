#pragma once

#include "RE/M/MARKER_TYPE.h"
#include "RE/M/MarkerIconTypes.h"
#include "RE/R/RelativeMarkerHeight.h"

namespace RE
{
	enum class MapMarkerSubCategories : std::int32_t;

	class __declspec(novtable) alignas(0x04) HUDMarkerData
	{
	public:
		[[nodiscard]] float QQuestMarkerDisplayDistance() const noexcept
		{
			return markerDisplayDistance;
		}

		[[nodiscard]] float CalculateQuestMarkerDisplayScale()
		{
			using func_t = decltype(&HUDMarkerData::CalculateQuestMarkerDisplayScale);
			static REL::Relocation<func_t> func{ ID::HUDMarkerData::CalculateQuestMarkerDisplayScale };
			return func(this);
		}

		[[nodiscard]] float CalculateLocationMarkerScale()
		{
			using func_t = decltype(&HUDMarkerData::CalculateLocationMarkerScale);
			static REL::Relocation<func_t> func{ ID::HUDMarkerData::CalculateLocationMarkerScale };
			return func(this);
		}

		[[nodiscard]] float CalculateLocationMarkerAlpha()
		{
			using func_t = decltype(&HUDMarkerData::CalculateLocationMarkerAlpha);
			static REL::Relocation<func_t> func{ ID::HUDMarkerData::CalculateLocationMarkerAlpha };
			return func(this);
		}

		[[nodiscard]] bool IsMatchFor(const HUDMarkerData* a_other)
		{
			using func_t = decltype(&HUDMarkerData::IsMatchFor);
			static REL::Relocation<func_t> func{ ID::HUDMarkerData::IsMatchFor };
			return func(this, a_other);
		}

		[[nodiscard]] bool CalculateFloatingMarkerPositionAndVisiblity(void* a_screenRect)
		{
			using func_t = decltype(&HUDMarkerData::CalculateFloatingMarkerPositionAndVisiblity);
			static REL::Relocation<func_t> func{ ID::HUDMarkerData::CalculateFloatingMarkerPositionAndVisiblity };
			return func(this, a_screenRect);
		}

		[[nodiscard]] float CalculateFloatingQuestMarkerAlpha()
		{
			using func_t = decltype(&HUDMarkerData::CalculateFloatingQuestMarkerAlpha);
			static REL::Relocation<func_t> func{ ID::HUDMarkerData::CalculateFloatingQuestMarkerAlpha };
			return func(this);
		}

		// members
		BSPointerHandle<TESObjectREFR, BSUntypedPointerHandle<21, 5>> marketTarget;             // 00
		NiPoint3                                                      markerLocation;           // 04
		NiPoint2                                                      movieCoords;              // 10
		float                                                         heading;                  // 18
		float                                                         distanceToPlayerSq;       // 1C
		float                                                         markerDisplayDistance;    // 20
		MarkerIconTypes                                               markerIconType;           // 24
		RelativeMarkerHeight                                          relativeMarkerHeight;     // 28
		MapMarkerSubCategories                                        mapMarkerSubCategories;   // 2C
		MARKER_TYPE                                                   mapMarkerType;            // 30
		bool                                                          showFloatingQuestMarker;  // 34
		bool                                                          hostile;                  // 35
	};
	static_assert(sizeof(HUDMarkerData) == 0x38);
}

#include "SurfaceFuelLineBuilderItem.h"
#include "SurfacePlacerAggregator.h"

ASurfaceFuelLineBuilderItem::ASurfaceFuelLineBuilderItem(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer.SetDefaultSubobjectClass<USurfacePlacerAggregator>(TEXT("SegmentPlacer"))) {
}


